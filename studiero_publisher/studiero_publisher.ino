#include <ESP8266WiFi.h>
#include <PubSubClient.h>

const char* ssid = "iPhone (7)";
const char* password = "12345678";

const char* mqtt_server = "test.mosquitto.org";
const char* topic = "studiero/grupp2/ljud";

const int SENSOR = A0;   // sensorns OUT sitter i A0

WiFiClient espClient;
PubSubClient client(espClient);

void setup_wifi() {
  Serial.print("Ansluter till ");
  Serial.println(ssid);
  WiFi.begin(ssid, password);
  while (WiFi.status() != WL_CONNECTED) {
    delay(500);
    Serial.print(".");
  }
  Serial.println("\nWiFi anslutet! IP: " + WiFi.localIP().toString());
}

void reconnect() {
  while (!client.connected()) {
    Serial.print("Ansluter till MQTT... ");
    String clientId = "NodeMCU-Grupp2-" + String(random(0xffff), HEX);
    if (client.connect(clientId.c_str())) {
      Serial.println("klart!");
    } else {
      Serial.print("misslyckades, rc=");
      Serial.println(client.state());
      delay(5000);
    }
  }
}

// INPUT: räknar hur stor del av 10 sekunder sensorn hör ljud (0–100 %)
int matLjud() {
  int traffar = 0;
  for (int i = 0; i < 1000; i++) {
    if (analogRead(SENSOR) < 512) traffar++;   // lågt värde = ljud hörs
    delay(10);                                 // 1000 × 10 ms = 10 sekunder
  }
  return traffar / 10;
}

void setup() {
  Serial.begin(115200);
  setup_wifi();
  client.setServer(mqtt_server, 1883);
}

void loop() {
  if (!client.connected()) reconnect();
  client.loop();

  int niva = matLjud();          // tar 10 sekunder

  String farg;
  if (niva < 5)       farg = "gron";
  else if (niva < 20) farg = "gul";
  else                farg = "rod";

  String meddelande = String(niva) + "," + farg;
  client.publish(topic, meddelande.c_str());   // OUTPUT via MQTT
  Serial.println("Skickade: " + meddelande);
}