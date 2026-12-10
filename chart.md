# Veckans lärdomar 

## Array, object och JSON
Dessa tre är olika data format som används i javascript. Det kan vara bra att ha koll på dem innan man börjar använda sig av diagram från Chartjs eller andra bibliotek.

### Array
En array är ett sätt att spara flera värden i en och samma variabel. Den ligger i datorns arbetsminne, RAM, medan programmet körs.

```javascript
let myArray =
['Gurka',
'Tomat',
'Paprika'
];
```

Man skriver den med hakparenteser och skiljer värdena åt med kommatecken. Varje värde har en plats, ett index, och man börjar räkna från noll. Så `myArray[0]` är gurka och `myArray[1]` är tomat.

Arrayen går att ändra. Med `push` lägger man till något sist och med `pop` tar man bort det sista. Med `length` ser man hur många värden den har.

Arrayer passar bra för listor. För saker med olika egenskaper används objekt, se nedan.

### Object
Object är även den en variabel som kan innehålla flera värden och existerar i RAM-minnet. Dock kan man här även inkludera object properties och object methods. Datan lagras i ett key: value format. 
Ett exempel syns nedan.

```javascript
let myObject={
gurka: 'grön',
tomat: 'röd',
paprika: 'gul'
};
```

Notera att object har { } istället för [ ] som array har. Även placeringen på ' ' skiljer sig.

### JSON
JSON är till skillnad från array och object den enda som kan sparas och delas i filformat. Det är även möjligt att konvertera JSON till object och tvärtom. Ett kod exempel ses nedan.
```javascript
let myJson= {
"gurka": "grön",
"tomat": "röd",
"paprika": "gul"
};
```

Notera att man här använder " " för både key och value.

Parse används för att göra JSON till ett javascript object och skrivs som exemplet nedan.
```javascript
JSON.parse ('{
"gurka": "grön",
"tomat": "röd",
"paprika": "gul"
}');
```

String används för att göra ett javascript object till JSON och skrivs som exemplet nedan.
```javascript
JSON.stringify ({
gurka: 'grön',
tomat: 'röd',
paprika: 'gul'
});
```

## Förutsättningarna för att använda Chartjs
Bibliotek med kod kan förenkla och effektivisera processen. Idag tänker vi fokusera på Chartjs som är ett bibliotek för diagram. Vi går igenom vad man behöver göra innan man börjar använda det.

### 1. Skapa en vanlig HTML-fil
Den ska alltså se ut som det här exemplet.
```
<!DOCTYPE html>
<html lang="en">
<head>
    <meta charset="UTF-8">
    <meta name="viewport" content="width=device-width, initial-scale=1.0">
    <title>Document</title>
</head>
<body>
    
</body>
</html>
```


### 2. Lägg till en cdn-länk
En Content Delivery Network länk är ett måste för att biblioteket ska fungera och gör det möjligt att snabbt få tillgång till innehållet i biblioteket. Länken nedan är en cdn-länk för Chartjs. 

https://cdn.jsdelivr.net/npm/chart.js 

Kopiera den och infoga den i din HTML-fil likt exemplet nedan i ```<head>```.
```html
<script src="https://cdn.jsdelivr.net/npm/chart.js"></script>
```

### 3. Lägg till en canvas
Canas kan översättas till målarduk och den behövs för att kunna visa diagrammet på. Canvas skapas med koden nedan som placeras i ```<body>```
```html
<div style="width: 500px; height: 200px">
    <canvas id="myChart"></canvas>
</div>
```
Storleken på canvasen kan ändras med ```<width>``` och ```<height>```.

### 4. Hitta lämpligt diagram för ditt projekt i Chartjs

Kopiera koden för ett passade diagram och lägg in det inom ```<script>```. Det behövs eftersom koden är javascript som ska in i en HTML-fil. 

