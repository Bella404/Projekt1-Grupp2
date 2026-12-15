# Projekt1-Grupp2
# Projektbeskrivning (PRO1): Studiero-kollen (Ljudnivåmätning)

## Från sensor till visualisering och kunskap
Vi kallar vårt projekt **Studiero-kollen**. Det handlar om något som jag tror att de flesta studenter känner igen. Man behöver plugga och letar efter en lugn plats, kanske i biblioteket eller i någon av skolans studiesalar. Men när man väl kommer dit märker man att det är mycket prat och ljud. Då måste man kanske leta efter en annan plats.

Så vi började fundera: **Tänk om man kunde se hur lugnt det är på en studieplats innan man ens går dit?**

### Hur fungerar det?

Vi vill placera små ljudsensorer på olika studieplatser i biblioteket på MDU i Eskilstuna. En ljudsensor mäter hur högt eller lågt ljudet är. Ljudnivån mäts i **decibel (dB)**. Ju högre värde, desto högre är ljudnivån. En viktig sak är att sensorn inte ska spela in vad människor säger. Den ska bara mäta ljudnivån, inte själva samtalen. Ljudsensorerna kopplas till en microcontroller som skickas värdena från sensorn till vår hemsida via mqtt-protokoll. 

[Länk till sensorn](https://www.amazon.se/-/en/Youmile-Microphone-Sensitivity-Detection-Arduino/dp/B087R83YGB/ref=sr_1_2?crid=3I2ZWGUKWII18&dib=eyJ2IjoiMSJ9.AVZoq8S53bai2Dsq5RT63EM6lL_0rB8aSf-MNRu1NVZ7X38Fy-cSSIhD9jIwaWPfAlR3W6enAvEZh9B4jMOf_2N_iAWwhm2HH3OWTBu_4XIEI8flaEFH1VtrUQDJYSY5hU608vpvu9GXg8Dua3JOVZ35F10HQGOEbDF7o_K7N6HBMl0mw9O_hWSMmdjayizDQH2wlWeqwuew-6gjQI8c4_rEx4WhJSx6XuFPvmUGkZFVK3FFdlP0fgy_19SCtForVvT3jsRItBGcgzZSyF1HNMTA1dtkWf6uiNocQWQ7blE.Bwm_LsnU4Ym782CulaKktGjdSAzbIqFIJcCRDsH_C-s&dib_tag=se&keywords=ljud+sensor+arduino&qid=1795763441&sprefix=ljud+sensor+arduino%2Caps%2C166&sr=8-2)

### Diagram – Chart.js

Vi vill också använda ett **diagram med Chart.js** som visar hur ljudnivån förändras under dagen och veckan.
Det betyder att studenten inte bara kan se hur högt ljudet är just nu, utan också hur det har sett ut tidigare.
Till exempel kanske en plats är lugnare på morgonen men mer högljutt på eftermiddagen. Genom diagrammet kan studenten upptäcka sådana mönster och lättare planera när och var det passar bäst att plugga.
På det här sättet vill vi göra det enklare för studenter att hitta en studieplats som passar deras behov.

### Kunskap – från data till beslut

Kunskap uppstår hos en person när den kan förstå och ta till sig information på ett sätt som gör att den lär sig något. I detta fall ska studenter få kunskap om vilken eller vilka studieplatser som passar dem.

Vi skiljer på *data*, *information* och *kunskap*. Projektet bygger på en kedja mellan de tre:

1. **Data:** Sensorn ger bara råa siffror, till exempel *52 dB*. Ensamt säger värdet inte så mycket.
2. **Information:** När siffran blir en färg får den betydelse: *"Biblioteket plan 2 är gult just nu."* Det är användbart, men gäller bara i stunden.
3. **Kunskap:** Den riktiga kunskapen uppstår när värdena sparas över tid och visas i diagrammet. Då syns mönster, till exempel att biblioteket är lugnt på förmiddagen men högljutt efter lunch. Studenten vet då inte bara *var* utan också *när* det passar att plugga, och kan planera efter det.
4. **Beslut:** Studenten kan välja den studieplats och den tid som passar hens behov.

**Kunskap för fler än studenter:** Även biblioteket och MDU kan dra nytta av datan. De kan se vilka salar som ofta är högljudda och avgöra om en sal behöver tydligare tystnadsregler eller om det behövs fler grupprum.

Kort sagt: från en siffra, till en färg, till ett mönster och till slut ett bättre beslut.

## Användaranalys
* **Användare:** Studenter på MDU som söker en lugn studieplats inför eget plugg eller grupparbete.
* **Behov:** Vill snabbt se var det är ledigt och tyst utan att behöva gå runt i hela byggnaden eller tolka svåra siffror.
* **Hur användaren påverkar vår design:**
  * Eftersom användaren vill ha svar på några sekunder använder vi **tydliga färgblock (grönt/gult/rött)** och stora ikoner i stället för bara råa decibelsiffror.
  * Vi lägger till en enkel rekommendation i text (t.ex. *"Just nu: Lugnt i Biblioteket plan 2"*).

## Kontextanalys
* **Kontext:** Används ofta på språng i mobilen (på väg till campus eller i korridoren) eller på en informationsskärm utanför läsesalen. I läsesalen måste det dessutom vara tyst.
* **Hur kontexten påverkar vår design:**
  * **Mobilanpassad (Responsiv med Bootstrap):** Eftersom studenter kollar i mobilen på väg till en sal måste kort och grafer anpassa sig till små skärmar.
  * **Helt tyst gränssnitt:** Inga ljudnotiser i gränssnittet, bara visuella varningar, så att man inte stör i en tyst läsesal.
  * **Integritet:** Endast dB-siffror sparas och visas. Inga ljudinspelningar sker. 

## Syfte och mål
Syftet med studierokollen är att snabbt visa för studenter vilken ljudnivå det är på olika platser i biblioteket på MDU Eskilstuna. Det ska ge dem kunskap om var det finns en studieplats som passar just deras arbete. Detta ska göras med ett human centered design-perspektiv för att skapa bästa möjliga användarupplevelse. 

## Avgränsningar 
* Mäter och visar endast studieplatser i biblioteket på MDU Eskilstuna våning 2.
* Ljudnivån visas genom färger, grön, orange och röd.
* Mäter ljudnivån.
* Spelar inte in ljud.
* Mäter och visar inte hur många som befinner sig på platsen.

## Visualiseringar/gränssnitt 
Ljudnivån ska visas på en webbsida med diagram och visualiseringar. Studenterna ska lätt kunna förstå, utan att behöva tolka en massa siffror.
Vi använder samma princip som ett trafikljus eftersom de färgerna är en befäst modell i samhället för en skala från bra(grön) till dåligt(röd).

🟢 **Grönt:** Det är lugnt och tyst. Det passar bra för den som vill plugga ostört och koncentrera sig.

🟡 **Gult:** Det är lite mer ljud. Folk kanske pratar eller arbetar i grupper. Platsen kan därför passa bättre för grupparbete.

🔴 **Rött:** Här är det ganska högljutt. Om man behöver lugn och ro kan det vara bättre att välja en annan studieplats.

### Bibliotek vi kommer använda under projektet: 
* Chart.js
* Johan Sundströms github repo: MQTT-subscriber
* 

### Förslag 1 (Alice):
En karta över biblioteket med olika cirklar som visar studieplatser där ljudnivån mäts. Dessa byter färg efter aktuell ljudnivå på platsen. Detta för att visa för studenter hur ljudnivån är på olika platser och därigenom får de kunskap om vilken plats som passar dem.  
![](https://github.com/Bella404/Projekt1-Grupp2/blob/409af938099a2eee9063316bd529013e890532c0/20261130_134315.jpg)

### Förslag 2 (Ramin):
En avskalad visualisering i både webb- och appformat med fokus på mycket information och minimalt med brus. Studenten ser direkt aktuell ljudnivå i dB, en kort rekommendation (*"Lugnt just nu – bra för djupfokus"*) samt dagens historik per timme i ett stapeldiagram (Chart.js) med en tydlig gränslinje vid 60 dB.

För att visualiseringen även ska fungera för färgblinda användare kombineras färger alltid med egna former (**cirkel** = Tyst, **fyrkant** = Mellan, **triangel** = Högljutt) och text, samt ett **färgblind-läge** (blå/gul/röd kontrastskala som visas i appformatet).

![Skiss för visualisering av Ramin](skiss-ramin.png)

### Förslag 3 (Idris): var och när är det lugnt?
En visualisering som visar både *var* och *när* det är lugnt i biblioteket plan 2.

**Topplista:** Överst rangordnas studieplatserna från tystast till mest högljudd just nu, så att studenten direkt ser vart den ska gå utan att behöva tolka en karta.

**Tid- och platsmatris:** Varje rad är en studieplats och varje kolumn en timme under dagen. Rutorna färgas efter ljudnivån: grönt under 45 dB (tyst plugg), gult 45–60 dB (grupparbete) och rött över 60 dB (högljutt). Den röda ramen markerar aktuell tid. På så sätt kan studenten upptäcka mönster, t.ex. att en plats är lugn på morgonen men högljudd mitt på dagen, och planera när och var det passar bäst att plugga.

**Tips:** Längst ner visas automatiskt de bästa tiderna för tyst plugg idag.

Matrisen kan byggas med Chart.js tillägget `chartjs-chart-matrix`. Siffrorna och platsnamnen är testdata.

**Skiss visualisering:**

<img src="handskiss-idris.jpg" alt="Skiss visualisering" width="350">

**Digital version:**

<img src="studiero-kollen-matris.png" alt="Skiss för visualisering av Idris" width="350">

## Slutliga prototypen (Gabriella)
<img width="1290" height="864" alt="HomePage1" src="https://github.com/user-attachments/assets/1fe7a6aa-31ed-4550-9232-d663dd827708" />
Bilen visar hemsidan på websidan där studenten kan välja vilket rum den vill studera i. Samt en huvudmeny för att kunna välja olika alternativ. Som språk och plats men också karta och annan information.



<img width="1292" height="855" alt="RoomPage1" src="https://github.com/user-attachments/assets/d8649e4f-196d-4e28-a69a-62ba0a27bfa1" />

Efter studenten har valt rum kommer den kunna se information om området och öppettider samt vilka tiden som rummet är lungna eller högljudda. Finns även en knapp för en karta. 


<img width="1282" height="846" alt="MapPage" src="https://github.com/user-attachments/assets/734e7a18-7c10-432e-8f93-1debc31898f0" />
Detta är en karta över de områden som har aktiva mätningar på hur ljudnivån är och den generella nivån i rummet just nu.


Länk till prototyp i figma: 
https://embed.figma.com/design/6gzGLba5JVLJqIqpJlTBsS/Prototype-sound-sensors-areas?node-id=0-1&embed-host=share

## Tidsplan

* Onsdag 2/12 - Diskussion om skisser/förslag på visualiseringar. 
* Fredag 4/12 - Presentation av vilket bibliotek vi ska använda, hur vi tänker att visualiseringen ska se ut.
* Onsdag 9/12 - Gruppen gör en presentation till fredag 11/12.
* Torsdag 10/12 - Arbeta i grupp på plats på projektet, skriva mqtt-protokoll och programmera gränssnitt. 
* Fredag 11/12 -Presentation av hur chartjs används bland annat.
* Måndag 14/12 - Fortsatt jobb på projektet. Börja på slutpresentationen. Sensorn är på plats, börja bygga in den i lådan.
* Tisdag 15/12 - Alla delar i projektet kopplas samman. Bygget av lådan slutförs. Dela upp vem som säger vad i slutpresentationen.
* Onsdag 16/12 - Sista chansen att fixa till grejer inför presentationen. Öva inför slutpresentation.
* Torsdag 17/12 - Slutpresentation.

## Motivering av designval

### Responsivt gränsnitt
Vi valde ett responsivt gränssnit för att vår hemsida ska anpassa sig till både dator- och mobilskärmar. Studenter som är på väg någonstans använder ofta mobilen medan om de ska planera sitt pluggande fram i tiden kan de kolla på en dator. Därför är det viktigt att hemsidan anpassar sig efter skärmens storlek.

### Mjuka färger
Vi valde mjuka och nedtonade färger för att sidan ska upplevas som lugn. Stressade studenter vill inte mötas av starka och skrikiga färger när de letar efter en lugn studieplats. 

### Enkel och tydlig design
Informationen på vår sida är uppdelad för att det ska vara tydligt om man ser den aktuella ljudnivån eller genomsnittet. Att blanda de på samma sida skulle kunna upplevas som förvirrande. Studenterna vill inte kolla på en sida för att sen behöva lista ut vad informationen betyder. 

### Från grön till röd i diagram och visualiseringar
Skalan från grön till röd är en befäst modell i samhället som representerar att något går från bra till dåligt. Därför blir det enkelt att se var det är tyst när det finns gröna punkter på kartan och lika så med högljutt och rött.

## Material
Allt material som vi har använt är listat nedan. 

* Ljudsensor
* Mikrokontroller 
* Plastlåda med flera små hål i + lock
* Strömsladd
* Självhäftande kardborreband

## Förbättringsförslag 
Följande punkter är sådan vi hade velat förbättra om vi haft mer tid och resurser.

* Mäta på flera platser
* Mäta under en längre period
* Göra lådan med mätutrustning mer diskret
* Anpassa efter funktionsnedsättningar
* Göra den tillgänglig på fler språk



