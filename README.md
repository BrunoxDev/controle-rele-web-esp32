# Controle de Relé pela Web (ESP32)

![Capa do projeto](capa.svg)


> Projeto que desenvolvi para o meu portfólio — sou o **Bruno Henrique da Silva Magalhães (BrunoxDev)**.
> Skill: **ESP32** · Nível: **básico**

## O que é

Servidor web no ESP32 com página simples para ligar/desligar um relé (lâmpada, ventilador) pelo celular na mesma rede.

## Como funciona

A biblioteca WebServer responde às rotas /ligar e /desligar e serve uma página HTML com botões.

## Como rodar / montar

Instale suporte ESP32 na Arduino IDE, ajuste SSID/senha, envie e abra no navegador o IP mostrado no monitor serial. Relé no GPIO 5.

## Habilidades desenvolvidas

Neste projeto, desenvolvi e pratiquei:

- Wi-Fi e servidor web embarcado no ESP32
- Acionamento de relé por GPIO
- Interface web simples para controle remoto
