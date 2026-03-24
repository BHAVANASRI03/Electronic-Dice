#include <ESP8266WiFi.h>
#include <ESP8266WebServer.h>

const char* ssid = "YOUR_WIFI_NAME";
const char* password = "YOUR_WIFI_PASSWORD";

ESP8266WebServer server(80);
const int leds[] = {D0, D1, D2, D5, D6, D7};

void turnOffLEDs() {
  for (int i = 0; i < 6; i++) {
    digitalWrite(leds[i], LOW);
  }
}

int rollDice() {
  turnOffLEDs();

  int num = random(1, 7);
  Serial.println(num);

  int selected[6] = {0};

  for (int i = 0; i < num; i++) {
    int index;
    do {
      index = random(0, 6);
    } while (selected[index]);

    selected[index] = 1;
    digitalWrite(leds[index], HIGH);
  }

  delay(3000);
  turnOffLEDs();
  return num;
}

void handleRoll() {
  int result = rollDice();
  server.send(200, "text/plain", String(result));
}

void setup() {
  Serial.begin(115200);

  for (int i = 0; i < 6; i++) {
    pinMode(leds[i], OUTPUT);
  }

  WiFi.begin(ssid, password);
  while (WiFi.status() != WL_CONNECTED) {
    delay(500);
  }

  Serial.println(WiFi.localIP());

  server.on("/roll", handleRoll);
  server.begin();
}

void loop() {
  server.handleClient();
}
