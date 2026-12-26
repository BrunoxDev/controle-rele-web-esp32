// ESP32 servidor web para rele
#include <WiFi.h>
#include <WebServer.h>
const char* SSID = "SUA_REDE"; const char* SENHA = "SUA_SENHA";
WebServer server(80); const int RELE = 5; bool ligado = false;
String pagina() { return "<h1>Controle do Rele</h1><p>Estado: " + String(ligado ? "LIGADO" : "DESLIGADO") +
  "</p><a href='/ligar'><button>Ligar</button></a> <a href='/desligar'><button>Desligar</button></a>"; }
void setup() {
  pinMode(RELE, OUTPUT); Serial.begin(115200); WiFi.begin(SSID, SENHA);
  while (WiFi.status() != WL_CONNECTED) delay(300);
  Serial.println(WiFi.localIP());
  server.on("/", []{ server.send(200, "text/html", pagina()); });
  server.on("/ligar", []{ ligado = true; digitalWrite(RELE, HIGH); server.send(200, "text/html", pagina()); });
  server.on("/desligar", []{ ligado = false; digitalWrite(RELE, LOW); server.send(200, "text/html", pagina()); });
  server.begin();
}
void loop() { server.handleClient(); }
