#include "sistem.h"

void setup() {
  Serial.begin(9600);
  pinMode(buzzer, OUTPUT);
  pinMode(relay, OUTPUT);
  pinMode(motor1, OUTPUT);
  pinMode(motor2, OUTPUT);
  pinMode(Sensor, INPUT);
  digitalWrite(relay, LOW);

  SPI.begin();
  rfid.PCD_Init();
  kondisipintu = false;
}

void loop() {

  if (Serial.available() > 0) {  //menerima data di visual studio
    char buff = Serial.read();
    switch (buff) {
      case 'm':  //"m" (buka gerbang)
        gerbang(1, 0);
        break;

      case 'u': // menutup gerbang
        gerbang(0, 1);
        break;

      case 'p': //ngestop gerbang
        gerbang(0, 0);
        break;
    }
  }

  rfid_hasil1();  //kirim data Rfid ke Visual

  kirimdataa();  //kirim data secara serial ke visual studio
}
