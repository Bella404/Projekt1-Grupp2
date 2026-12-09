# Veckans lärdomar 

## Array, object och JSON
Dessa tre är olika data format som används i javascript. Det kan vara bra att ha koll på dem innan man börjar använda sig av diagram från Chartjs eller andra bibliotek.

### Array
En array är ett sätt att spara flera värden i en och samma variabel. Den ligger i datorns arbetsminne, RAM, medan programmet körs.

```javascript
let myArray = ['Gurka', 'Tomat', 'Paprika'];
```

Man skriver den med hakparenteser och skiljer värdena åt med kommatecken. Varje värde har en plats, ett index, och man börjar räkna från noll. Så `myArray[0]` är gurka och `myArray[1]` är tomat.

Arrayen går att ändra. Med `push` lägger man till något sist och med `pop` tar man bort det sista. Med `length` ser man hur många värden den har.

Arrayer passar bra för listor. Men vill man beskriva en sak med olika egenskaper använder man ett objekt, och det ska min gruppkamrat berätta om.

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


