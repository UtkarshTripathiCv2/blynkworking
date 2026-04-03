#define BLYNK_PRINT Serial

#define BLYNK_TEMPLATE_ID "TMPL33UtPixKG"
#define BLYNK_TEMPLATE_NAME "iam"
#define BLYNK_AUTH_TOKEN "IXkjtAOD88j2P1udbJD00nn8KDBpOoCo"







#include <WiFi.h>
#include <BlynkSimpleEsp32.h>

char ssid[] = "jakeis";
char pass[] = "Jackjack333.";

#define LED_PIN 2   // Built-in LED

// Button on V0
BLYNK_WRITE(V0) {
  int state = param.asInt();   // 0 or 1
  digitalWrite(LED_PIN, state);
}

void setup() {
  Serial.begin(115200);
  pinMode(LED_PIN, OUTPUT);

  Blynk.begin(BLYNK_AUTH_TOKEN, ssid, pass);
}

void loop() {
  Blynk.run();
}
