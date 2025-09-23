#include <ESP8266WiFi.h>

const char* ssid="Wifi_name";
const char* password="Wifi_password";
const char* host="ESP8266_server_IP";

void setup(){
  Serial.begin(115200);
  WiFi.begin(ssid, password);
  Serial.println("Connecting to wifi");
  while(WiFi.status()!=WL_CONNECTED){
    Serial.println("Not Connected to WIFI");
    delay(500);
  } 
  Serial.println("Connected as client");

}

void loop(){
  if(Serial.available()){
    String message=Serial.readStringUntil('\n');
    WiFiClient client;
    if(client.connect(host, 80)){
      client.println(message);
      Serial.println("Message Sent");
    }
    else{
      Serial.println("Connection to the bear B failed");
    }
    
    String reply=client.readStringUntil('\n');
    Serial.println("Reply:" +reply);
  }
}
