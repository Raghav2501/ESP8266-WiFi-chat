#include <ESP8266WiFi.h>

const char* ssid="WiFi_name";
const char* password="WiFi_password";
const int LED=D1;

WiFiServer server(80);

void setup(){
  Serial.begin(115200);
  WiFi.begin(ssid, password);
  pinMode(LED, OUTPUT);
  while(WiFi.status()!=WL_CONNECTED){
    Serial.println("Not connected to Wifi");
    delay(500);
  } 
  Serial.println("\nConnected as Server");
  Serial.println(WiFi.localIP());
  server.begin();

}

void loop(){
  WiFiClient client = server.available();
  if(client){
    String message=client.readStringUntil('\n');
    message.trim();
    Serial.println("Received:"+message);
    

    if(message=="ON"){
    digitalWrite(LED, HIGH);
    Serial.println("LED is turned ON");
    client.println("LED is turned ON");
    }
    else if(message=="OFF"){
      digitalWrite(LED, LOW);
      Serial.println("LED is turned OFF");
      client.println("LED is turned OFF");

    }

    else{
      
      client.println("Command not found");
      
    }

  }
}
