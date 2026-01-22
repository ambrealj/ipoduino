#include "pitches.h"
//#include "basicpitches.h"
#define speaker 6
#define button1 9
#define button2 10
#define button3 11
#define redpin 5
#define greenpin 3
#define bluepin 4 //pin might not work

int tempo=2;
//#define redpin 6      // PWM pin for LED
#define delayTime 100  // time between fade steps (ms)


void play(int note, int dur){
  tone(speaker, note);
  delay(delayTime);
  noTone(speaker);
  delay(delayTime);
}

void setup() {
  pinMode(button1, INPUT);
  pinMode(button2, INPUT);
  pinMode(button3, INPUT);
  pinMode(speaker, OUTPUT);
  pinMode(redpin, OUTPUT);
  pinMode(greenpin, OUTPUT);
  pinMode(bluepin, OUTPUT);
}


void loop() {
  // Fade from OFF (0) to full brightness (255)
  int buttonState1 = digitalRead(button1);
  int buttonState2 = digitalRead(button2);
  int buttonState3 = digitalRead(button3);

  if (buttonState1==LOW){
    digitalWrite(redpin, HIGH);
    digitalWrite(bluepin, HIGH);
    digitalWrite(greenpin, LOW);
    play(NOTE_D4, tempo);
    play(NOTE_D4, tempo);
    play(NOTE_D4, tempo);
    play(NOTE_G4, 8);
    delay(delayTime*4);
    play(NOTE_D5, 8);
    delay(delayTime*4);
    play(NOTE_C5, tempo);
    play(NOTE_B4, tempo);
    play(NOTE_A4, tempo);
    play(NOTE_G5, 8);
    delay(delayTime*4);
    play(NOTE_D5, 4);
    delay(delayTime*2);

    play(NOTE_C5, tempo);
    play(NOTE_B4, tempo);
    play(NOTE_A4, tempo);
    play(NOTE_G5, 8);
    delay(delayTime*4);
    play(NOTE_D5, 4);
    delay(delayTime*2);
    play(NOTE_C5, tempo);
    play(NOTE_B4, tempo);
    play(NOTE_C5, tempo);
    play(NOTE_A4, 8);
    delay(delayTime*4);
    play(NOTE_D3, tempo);
    play(NOTE_D3, tempo);
    play(NOTE_G4, 8);
    delay(delayTime*4);
    play(NOTE_D5, 8);
    delay(delayTime*4);

    play(NOTE_C5, tempo);
    play(NOTE_B4, tempo);
    play(NOTE_A4, tempo);
    play(NOTE_G5, 8);
    delay(delayTime*4);
    play(NOTE_D5, 4);
    delay(delayTime*2);
    play(NOTE_C5, tempo);
    play(NOTE_B4, tempo);
    play(NOTE_A4, tempo);
    play(NOTE_G5, 4);
    delay(delayTime*2);
    play(NOTE_D5, 4);
    delay(delayTime*2);
    play(NOTE_C5, tempo);
    play(NOTE_B4, tempo);
    play(NOTE_C5, tempo);
    play(NOTE_A4, 8);
    delay(delayTime*4);
    play(NOTE_D3, tempo);
    play(NOTE_D3, tempo);

    play(NOTE_E4, tempo);
    play(NOTE_E4, tempo);
    play(NOTE_C5, tempo);
    play(NOTE_B4, tempo);
    play(NOTE_A4, tempo);
    play(NOTE_G4, tempo);
    play(NOTE_G4, tempo);
    play(NOTE_A4, tempo);
    play(NOTE_B4, tempo);
    play(NOTE_A4, tempo);
    play(NOTE_E4, tempo);
    play(NOTE_FS4, 4);
    delay(delayTime*2);
    
    
    play(NOTE_D3, tempo);
    play(NOTE_D3, tempo);

    delay(delayTime*8);
  } else if (buttonState2==LOW){
    digitalWrite(redpin, HIGH);
    digitalWrite(bluepin, LOW);
    digitalWrite(greenpin, LOW);

    play(NOTE_C4, tempo);
    play(NOTE_D4, tempo);
    play(NOTE_C4, tempo);
    play(NOTE_D4, tempo);
    play(NOTE_C4, tempo);
    play(NOTE_D4, tempo);
    play(NOTE_C4, tempo);
    play(NOTE_D4, tempo);

    play(NOTE_C4, tempo);
    play(NOTE_D4, tempo);
    play(NOTE_B3, tempo);
    play(NOTE_D4, tempo);
    play(NOTE_C4, tempo);
    play(NOTE_D4, tempo);
    play(NOTE_B3, tempo);
    play(NOTE_D4, tempo);
    delay(delayTime*8);
  } else if (buttonState3==LOW){
    digitalWrite(bluepin, HIGH);
    digitalWrite(redpin, LOW);
    digitalWrite(greenpin, LOW);
    play(NOTE_E4, tempo);
    play(NOTE_E4, tempo);
    play(NOTE_E4, 4);
    delay(delayTime*2);
    play(NOTE_E4, tempo);
    play(NOTE_E4, tempo);
    play(NOTE_E4, 4);
    delay(delayTime*2);

    play(NOTE_E4, tempo);
    play(NOTE_G4, tempo);
    play(NOTE_C4, tempo);
    play(NOTE_D4, tempo);
    play(NOTE_E4, 8);
    delay(delayTime*4);

    play(NOTE_F4, tempo);
    play(NOTE_F4, tempo);
    play(NOTE_F4, tempo);
    play(NOTE_F4, tempo);
    play(NOTE_F4, tempo);
    play(NOTE_E4, tempo);
    play(NOTE_E4, tempo);
    play(NOTE_E4, 1);
    play(NOTE_E4, 1);

    play(NOTE_E4, tempo);
    play(NOTE_D4, tempo);
    play(NOTE_D4, tempo);
    play(NOTE_E4, tempo);
    play(NOTE_D4, 4);
    delay(delayTime*2);
    play(NOTE_G4, 4);
    delay(delayTime*2);

    play(NOTE_E4, tempo);
    play(NOTE_E4, tempo);
    play(NOTE_E4, 4);
    delay(delayTime*2);
    play(NOTE_E4, tempo);
    play(NOTE_E4, tempo);
    play(NOTE_E4, 4);
    delay(delayTime*2);

    delay(delayTime*8);
  }
  
  //delay(tempo*dur);
  
}
