# NodeMCU – Blinkprogram (`nodemcu-01`)

## Översikt
Detta repository visar hur du får den inbyggda lysdioden (LED) på en NodeMCU att blinka. Målet är att verifiera att utvecklingsmiljön fungerar och förstå grundläggande hårdvarustyrning utan krångel.

* **Exempelkod:** [`blink.ino`](./blink.ino)


---

## Mikroprocessor
Kortet **NodeMCU (ESP8266)** drivs av mikrokontrollern **ESP8266**. Den har inbyggt Wi-Fi och programmeras direkt via USB med Arduino IDE.

---

## Två basfunktionerna i Arduino
Alla Arduino-program kräver två huvudfunktioner för att fungera:

1. `setup()` – Körs **en gång** vid uppstart eller omstart. Används för konfiguration.
2. `loop()` – Körs **om och om igen** i en oändlig slinga så länge kortet har ström.

---

## Portinitialisering
Innan ett stift (pin) kan användas måste mikrokontrollern veta om stiftet ska skicka eller ta emot signaler. Detta görs i `setup()`:

```cpp
pinMode(LED_BUILTIN, OUTPUT);
```

* `LED_BUILTIN` pekar automatiskt på kortets inbyggda LED (GPIO 2 / D4).
* `OUTPUT` ställer in stiftet som en utgång som kan skicka spänning.

---
## Namnkonvention i C++ (camelCase)
I C++ och Arduino-kod används ofta camelCase för variabler och egna funktioner: första ordet skrivs med liten bokstav och efterföljande ord börjar med stor bokstav utan mellanslag.

* Variabler: `ledPin`, `blinkDelayMs`

* Egna funktioner: `toggleLed()`

* Inbyggda funktioner: `pinMode()`, `digitalWrite()`

* Konstanter i kod: skrivs ofta i VERSALER, t.ex. `OUTPUT`, `HIGH`, `LOW`.
---

## Kod med förklaringar

```cpp
// Körs en gång vid uppstart
void setup() {
  pinMode(LED_BUILTIN, OUTPUT);     // Gör det inbyggda LED-stiftet redo att skicka signaler
}

// Körs om och om igen
void loop() {
  digitalWrite(LED_BUILTIN, LOW);   // Tänder LED (inverterad logik på ESP8266)
  delay(1000);                      // Pausar programmet i 1000 ms (1 sekund)
  
  digitalWrite(LED_BUILTIN, HIGH);  // Släcker LED
  delay(1000);                      // Pausar i 1000 ms (1 sekund)
}
```

> **Viktigt för nya studenter:** På NodeMCU är logiken för den inbyggda LED-lampan omvänd jämfört med en vanlig Arduino Uno. `LOW` sluter kretsen och **tänder** lampan, medan `HIGH` **släcker** den.

---

## Motgångar & Lärdomar
När man är ny inom IoT och inbyggda system kommer saker att krångla – och det är en helt normal del av lärandet. Under arbetets gång fastnade jag själv när jag försökte installera **Mosquitto** (MQTT-broker) och fick det inte att fungera direkt.

**Vad du kan ta med dig när det tar stopp:**
* **Börja smått:** Verifiera alltid att grundläggande hårdvara och uppladdning fungerar (som med detta Blink-program) innan du bygger vidare med nätverk och protokoll som MQTT.
* **Isolera felet:** När en installation eller kod fallerar, bryt ner problemet i mindre delar och läs felmeddelandena rad för rad.
* **Fråga och samarbeta:** Att inte förstå direkt betyder inte att man gör fel. Bolla med kurskamrater när du kör fast – chansen är stor att någon annan stött på exakt samma problem.
