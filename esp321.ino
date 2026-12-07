
#include <WiFi.h>

// Wi-Fi credentials
const char* ssid = "wokwi-Guest";
const char* password = "";

void setup() {
  Serial.begin(115200);

  Serial.println();
  Serial.println("ESP32 WiFi Connection");

  WiFi.mode(WIFI_STA);
  WiFi.begin(ssid, password);

  Serial.print("Connecting to WiFi");

  while (WiFi.status() != WL_CONNECTED) {
    delay(500);
    Serial.print(".");
  }

  Serial.println();
  Serial.println("WiFi Connected Successfully!");

  Serial.print("ESP32 IP Address: ");
  Serial.println(WiFi.localIP());

  Serial.print("MAC Address: ");
  Serial.println(WiFi.macAddress());
}

void loop() {
  // Keep checking WiFi connection
  if (WiFi.status() != WL_CONNECTED) {
    Serial.println("WiFi Disconnected!");
  }

  delay(5000);
}
