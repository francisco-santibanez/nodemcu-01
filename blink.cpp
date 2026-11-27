#include <Arduino.h>

// Körs en gång vid uppstart
#ifndef LED_BUILTIN
#define LED_BUILTIN 2  // Inbyggd LED på vanliga ESP8266-kort (GPIO2)
#endif

void setup() {
  pinMode(LED_BUILTIN, OUTPUT);     // Gör det inbyggda LED-stiftet redo att skicka signaler
}

// Körs om och om igen
void loop() {
  digitalWrite(LED_BUILTIN, LOW);   // Tänder LED (omvänd logik på ESP8266)
  delay(1000);                      // Pausar programmet i 1000 ms (1 sekund)
  
  digitalWrite(LED_BUILTIN, HIGH);  // Släcker LED
  delay(1000);                      // Pausar i 1000 ms (1 sekund)
}