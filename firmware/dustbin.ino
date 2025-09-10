#include <ESP8266WiFi.h>
String apiKey = "2LMZA49CJOT5R1MJ";  
const char* ssid = "Nikku";          
const char* password = "123456789";


unsigned long channel = 2776516;
const char* server = "api.thingspeak.com";
WiFiClient client;

const int trigPin = D1;
const int echoPin = D2;

long duration;
int distance;
void setup() {
  Serial.begin(9600);
  Serial.println("Serial Begin");
  pinMode(trigPin, OUTPUT);  
  pinMode(echoPin, INPUT);
  WiFi.begin(ssid, password);
  Serial.println();
  Serial.print("Connecting to ");
  Serial.println(ssid);

  while (WiFi.status() != WL_CONNECTED) {
    delay(500);
    Serial.print(".");
  }
  Serial.println("");
  Serial.println("WiFi connected");
}

void loop() {
  ultra();
  delay(1000);
  
  if (client.connect(server, 80)) {
    fwd_to_Thingspeak();
  }
  client.stop();
  Serial.println("Waiting");
  delay(1000);
}

void ultra() {

  digitalWrite(trigPin, LOW);
  delayMicroseconds(2);
  
  digitalWrite(trigPin, HIGH);
  delayMicroseconds(10);
  digitalWrite(trigPin, LOW);

  duration = pulseIn(echoPin, HIGH);
  distance = duration * 0.034 / 2;
  distance = constrain(distance, 0 , 16);
  int fillLevel = map(distance , 16 ,0 ,0,100);
  Serial.println("Distance: " + String(distance) + " cm");
  Serial.println("Fill Level: " + String(fillLevel) + "%");
  distance = fillLevel;
}

void fwd_to_Thingspeak() {
  String postStr = apiKey;
  postStr += "&field1=";
  postStr += String(distance);  
  postStr += "\r\n\r\n";

  client.print("POST /update HTTP/1.1\n");
  client.print("Host: api.thingspeak.com\n");
  client.print("Connection: close\n");
  client.print("X-THINGSPEAKAPIKEY: " + apiKey + "\n");
  client.print("Content-Type: application/x-www-form-urlencoded\n");
  client.print("Content-Length: ");
  client.print(postStr.length());
  client.print("\n\n");
  client.print(postStr);

  Serial.println("Send data to thingspeak: ");
  Serial.print("Content-Length: ");
  Serial.print(postStr.length());
  Serial.print(" Field-1: ");
  Serial.print(distance);  
  Serial.println(" data send");
}