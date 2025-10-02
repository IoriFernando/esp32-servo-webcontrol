// Importação das bibliotecas necessárias
#include <Arduino.h>
#include <ESP32Servo.h>
#include <WiFi.h>
#include <AsyncTCP.h>
#include <ESPAsyncWebServer.h>


// Configurações do servo
Servo myServo;
const int servoPin = 18; 

// Configuações de crendencial de WiFi
const char* ssid = "SEU_WIFI";
const char* password = "SUA_SENHA";

// Servidor
AsyncWebServer server(80);


void setup(){
  // Taxa de transmissão de dados do monitor serial
  Serial.begin(115200);

  // Conexão com wifi
  WiFi.begin(ssid, password);
  Serial.print("Conectando ao WiFi...");
  while (WiFi.status() != WL_CONNECTED) {
    delay(500);
    Serial.print(".");
  }
  Serial.println(" Conectado!");
  Serial.println(WiFi.localIP());


  // Servo
  myServo.attach(servoPin);
  myServo.write(90); // posição inicial

  //Implementar rotas de controle
  
  
  //Inicializa o servo
  server.begin();
}


void loop(){

}