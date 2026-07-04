#define GAS_PIN  4
#define LED_PIN  5

void setup() {
  Serial.begin(115200);
  pinMode(GAS_PIN, INPUT);
  pinMode(LED_PIN, OUTPUT);

  Serial.println("Aquecendo sensor... aguarde 20s");
  delay(20000); // MQ precisa aquecer pra leitura correta
  Serial.println("Pronto!");
}

void loop() {
  int leitura = digitalRead(GAS_PIN);

  if (leitura == LOW) {
    digitalWrite(LED_PIN, HIGH);
    Serial.println("GAS DETECTADO!");
  } else {
    digitalWrite(LED_PIN, LOW);
    Serial.println("Normal");
  }

  delay(500);
}
