
#include <Wire.h>         //knihovna I2C sběrnice
#include <RTClib.h>       //knihovna pro RTC DS3231
#include <ESP8266WiFi.h>  //knihovna pro ESP8266
#include <NTPClient.h>    //knihovna pro NTP
#include <WiFiUdp.h>      //knihovna pro WiFi

#define C0 14   // 5 ... A (D0) 
#define C1 0    // 3 ... B (D1)
#define C2 16   // 2 ... C (D2)
#define C3 2    // 4 ... D (D3)     (LED pin)//dekodér 4543

#define LE1 12  // řídí 1. zleva displej
#define LE2 13  // řídí 2. zleva displej  
#define LE3 15  // řídí 3. zleva displej 
#define LE4 3   // řídí 4. zleva displej

byte cifra1;
byte cifra2;
byte cifra3;
byte cifra4;

int currentHour;
int currentMinute;

//nesmí se použít pin 8, 9 a 10 !!!
// PH = HIGH, Displeje se společnou anodou
// PH = HIGH, Displeje se společnou katodou PH = LOW
// BL = GND

#include <Wire.h>         //knihovna I2C sběrnice
#include <RTClib.h>       //knihovna pro RTC DS3231
#include <ESP8266WiFi.h>  //knihovna pro ESP8266
#include <NTPClient.h>    //knihovna pro NTP
#include <WiFiUdp.h>      //knihovna pro WiFi

RTC_DS3231 rtc;

const char *ssid   =   "xxx"; //nazev wifi
const char *password = "xxx"; // heslo

WiFiUDP ntpUDP;
NTPClient timeClient(ntpUDP, "pool.ntp.org"); //připojení k serveru NTP

int pokusy = 0;

void setup() {
  pinMode(LE1,OUTPUT);    pinMode(C0,OUTPUT);
  pinMode(LE2,OUTPUT);    pinMode(C1,OUTPUT);
  pinMode(LE3,OUTPUT);    pinMode(C2,OUTPUT);
  pinMode(LE4,OUTPUT);    pinMode(C3,OUTPUT);
  
  Wire.begin(0x01);   // zahájení komunikace po I2C, adresa 0x01
  Serial.begin(9600); // zahájení komunikace s PC
  rtc.begin();        // zahájení komunikace s RTC DS3231

  WiFi.begin(ssid, password); //přihlášení k Wifi
  while ((WiFi.status() != WL_CONNECTED) && (pokusy < 13))      
    {
    delay(500);
    Serial.print(".");
    pokusy++;
    }
  
   // Initialize a NTPClient to get time
  timeClient.begin();
  timeClient.update();
  timeClient.setTimeOffset(3600);   //7200 //3600

  
}//KONEC SETUP/////////////////////////////////////////////////////////////////////

void loop() {
timeClient.update();
 
 currentHour = timeClient.getHours();
 currentMinute = timeClient.getMinutes();

// Na letní čas se v Česku každý rok přechází poslední neděli v březnu, kdy po 01:59:59 následuje 03:00:00,   
// Letní čas končí poslední neděli v říjnu, kdy se po 02:59:59 posunou na 02:00:00

  // CIFRA 1 = LE1 = 1. displej zleva
  if (cifra1 == 0) {digitalWrite(LE1,1); digitalWrite(C0,0); digitalWrite(C1,0); digitalWrite(C2,0); digitalWrite(C3,0); digitalWrite(LE1,0);}
  if (cifra1 == 1) {digitalWrite(LE1,1); digitalWrite(C0,1); digitalWrite(C1,0); digitalWrite(C2,0); digitalWrite(C3,0); digitalWrite(LE1,0);}
  if (cifra1 == 2) {digitalWrite(LE1,1); digitalWrite(C0,0); digitalWrite(C1,1); digitalWrite(C2,0); digitalWrite(C3,0); digitalWrite(LE1,0);}
  if (cifra1 == 3) {digitalWrite(LE1,1); digitalWrite(C0,1); digitalWrite(C1,1); digitalWrite(C2,0); digitalWrite(C3,0); digitalWrite(LE1,0);}
  if (cifra1 == 4) {digitalWrite(LE1,1); digitalWrite(C0,0); digitalWrite(C1,0); digitalWrite(C2,1); digitalWrite(C3,0); digitalWrite(LE1,0);}
  if (cifra1 == 5) {digitalWrite(LE1,1); digitalWrite(C0,1); digitalWrite(C1,0); digitalWrite(C2,1); digitalWrite(C3,0); digitalWrite(LE1,0);}
  if (cifra1 == 6) {digitalWrite(LE1,1); digitalWrite(C0,0); digitalWrite(C1,1); digitalWrite(C2,1); digitalWrite(C3,0); digitalWrite(LE1,0);}
  if (cifra1 == 7) {digitalWrite(LE1,1); digitalWrite(C0,1); digitalWrite(C1,1); digitalWrite(C2,1); digitalWrite(C3,0); digitalWrite(LE1,0);}
  if (cifra1 == 8) {digitalWrite(LE1,1); digitalWrite(C0,0); digitalWrite(C1,0); digitalWrite(C2,0); digitalWrite(C3,1); digitalWrite(LE1,0);}
  if (cifra1 == 9) {digitalWrite(LE1,1); digitalWrite(C0,1); digitalWrite(C1,0); digitalWrite(C2,0); digitalWrite(C3,1); digitalWrite(LE1,0);}
  if (cifra1 == 10){digitalWrite(LE1,1); digitalWrite(C0,0); digitalWrite(C1,1); digitalWrite(C2,0); digitalWrite(C3,1); digitalWrite(LE1,0);}  


  // CIFRA 2 = LE2 = 2. displej zleva
  if (cifra2 == 0) {digitalWrite(LE2,1); digitalWrite(C0,0); digitalWrite(C1,0); digitalWrite(C2,0); digitalWrite(C3,0); digitalWrite(LE2,0);}
  if (cifra2 == 1) {digitalWrite(LE2,1); digitalWrite(C0,1); digitalWrite(C1,0); digitalWrite(C2,0); digitalWrite(C3,0); digitalWrite(LE2,0);}
  if (cifra2 == 2) {digitalWrite(LE2,1); digitalWrite(C0,0); digitalWrite(C1,1); digitalWrite(C2,0); digitalWrite(C3,0); digitalWrite(LE2,0);}
  if (cifra2 == 3) {digitalWrite(LE2,1); digitalWrite(C0,1); digitalWrite(C1,1); digitalWrite(C2,0); digitalWrite(C3,0); digitalWrite(LE2,0);}
  if (cifra2 == 4) {digitalWrite(LE2,1); digitalWrite(C0,0); digitalWrite(C1,0); digitalWrite(C2,1); digitalWrite(C3,0); digitalWrite(LE2,0);}
  if (cifra2 == 5) {digitalWrite(LE2,1); digitalWrite(C0,1); digitalWrite(C1,0); digitalWrite(C2,1); digitalWrite(C3,0); digitalWrite(LE2,0);}
  if (cifra2 == 6) {digitalWrite(LE2,1); digitalWrite(C0,0); digitalWrite(C1,1); digitalWrite(C2,1); digitalWrite(C3,0); digitalWrite(LE2,0);}
  if (cifra2 == 7) {digitalWrite(LE2,1); digitalWrite(C0,1); digitalWrite(C1,1); digitalWrite(C2,1); digitalWrite(C3,0); digitalWrite(LE2,0);}
  if (cifra2 == 8) {digitalWrite(LE2,1); digitalWrite(C0,0); digitalWrite(C1,0); digitalWrite(C2,0); digitalWrite(C3,1); digitalWrite(LE2,0);}
  if (cifra2 == 9) {digitalWrite(LE2,1); digitalWrite(C0,1); digitalWrite(C1,0); digitalWrite(C2,0); digitalWrite(C3,1); digitalWrite(LE2,0);}
  if (cifra2 == 10){digitalWrite(LE2,1); digitalWrite(C0,0); digitalWrite(C1,1); digitalWrite(C2,0); digitalWrite(C3,1); digitalWrite(LE2,0);}  


  // CIFRA 3 = LE3 = 3. displej zleva
  if (cifra3 == 0) {digitalWrite(LE3,1); digitalWrite(C0,0); digitalWrite(C1,0); digitalWrite(C2,0); digitalWrite(C3,0); digitalWrite(LE3,0);}
  if (cifra3 == 1) {digitalWrite(LE3,1); digitalWrite(C0,1); digitalWrite(C1,0); digitalWrite(C2,0); digitalWrite(C3,0); digitalWrite(LE3,0);}
  if (cifra3 == 2) {digitalWrite(LE3,1); digitalWrite(C0,0); digitalWrite(C1,1); digitalWrite(C2,0); digitalWrite(C3,0); digitalWrite(LE3,0);}
  if (cifra3 == 3) {digitalWrite(LE3,1); digitalWrite(C0,1); digitalWrite(C1,1); digitalWrite(C2,0); digitalWrite(C3,0); digitalWrite(LE3,0);}
  if (cifra3 == 4) {digitalWrite(LE3,1); digitalWrite(C0,0); digitalWrite(C1,0); digitalWrite(C2,1); digitalWrite(C3,0); digitalWrite(LE3,0);}
  if (cifra3 == 5) {digitalWrite(LE3,1); digitalWrite(C0,1); digitalWrite(C1,0); digitalWrite(C2,1); digitalWrite(C3,0); digitalWrite(LE3,0);}
  if (cifra3 == 6) {digitalWrite(LE3,1); digitalWrite(C0,0); digitalWrite(C1,1); digitalWrite(C2,1); digitalWrite(C3,0); digitalWrite(LE3,0);}
  if (cifra3 == 7) {digitalWrite(LE3,1); digitalWrite(C0,1); digitalWrite(C1,1); digitalWrite(C2,1); digitalWrite(C3,0); digitalWrite(LE3,0);}
  if (cifra3 == 8) {digitalWrite(LE3,1); digitalWrite(C0,0); digitalWrite(C1,0); digitalWrite(C2,0); digitalWrite(C3,1); digitalWrite(LE3,0);}
  if (cifra3 == 9) {digitalWrite(LE3,1); digitalWrite(C0,1); digitalWrite(C1,0); digitalWrite(C2,0); digitalWrite(C3,1); digitalWrite(LE3,0);}
  if (cifra3 == 10){digitalWrite(LE3,1); digitalWrite(C0,0); digitalWrite(C1,1); digitalWrite(C2,0); digitalWrite(C3,1); digitalWrite(LE3,0);}


  // CIFRA 4 = LE4 = 4. displej zleva
  if (cifra4 == 0) {digitalWrite(LE4,1); digitalWrite(C0,0); digitalWrite(C1,0); digitalWrite(C2,0); digitalWrite(C3,0); digitalWrite(LE4,0);}
  if (cifra4 == 1) {digitalWrite(LE4,1); digitalWrite(C0,1); digitalWrite(C1,0); digitalWrite(C2,0); digitalWrite(C3,0); digitalWrite(LE4,0);}
  if (cifra4 == 2) {digitalWrite(LE4,1); digitalWrite(C0,0); digitalWrite(C1,1); digitalWrite(C2,0); digitalWrite(C3,0); digitalWrite(LE4,0);}
  if (cifra4 == 3) {digitalWrite(LE4,1); digitalWrite(C0,1); digitalWrite(C1,1); digitalWrite(C2,0); digitalWrite(C3,0); digitalWrite(LE4,0);}
  if (cifra4 == 4) {digitalWrite(LE4,1); digitalWrite(C0,0); digitalWrite(C1,0); digitalWrite(C2,1); digitalWrite(C3,0); digitalWrite(LE4,0);}
  if (cifra4 == 5) {digitalWrite(LE4,1); digitalWrite(C0,1); digitalWrite(C1,0); digitalWrite(C2,1); digitalWrite(C3,0); digitalWrite(LE4,0);}
  if (cifra4 == 6) {digitalWrite(LE4,1); digitalWrite(C0,0); digitalWrite(C1,1); digitalWrite(C2,1); digitalWrite(C3,0); digitalWrite(LE4,0);}
  if (cifra4 == 7) {digitalWrite(LE4,1); digitalWrite(C0,1); digitalWrite(C1,1); digitalWrite(C2,1); digitalWrite(C3,0); digitalWrite(LE4,0);}
  if (cifra4 == 8) {digitalWrite(LE4,1); digitalWrite(C0,0); digitalWrite(C1,0); digitalWrite(C2,0); digitalWrite(C3,1); digitalWrite(LE4,0);}
  if (cifra4 == 9) {digitalWrite(LE4,1); digitalWrite(C0,1); digitalWrite(C1,0); digitalWrite(C2,0); digitalWrite(C3,1); digitalWrite(LE4,0);}
  if (cifra4 == 10){digitalWrite(LE4,1); digitalWrite(C0,0); digitalWrite(C1,1); digitalWrite(C2,0); digitalWrite(C3,1); digitalWrite(LE4,0);}
  
// HODINY
if (currentHour == 0)   { cifra1 = 0; cifra2 = 0; }
if (currentHour == 1)   { cifra1 = 0; cifra2 = 1; }
if (currentHour == 2)   { cifra1 = 0; cifra2 = 2; }
if (currentHour == 3)   { cifra1 = 0; cifra2 = 3; }
if (currentHour == 4)   { cifra1 = 0; cifra2 = 4; }
if (currentHour == 5)   { cifra1 = 0; cifra2 = 5; }
if (currentHour == 6)   { cifra1 = 0; cifra2 = 6; }
if (currentHour == 7)   { cifra1 = 0; cifra2 = 7; }
if (currentHour == 8)   { cifra1 = 0; cifra2 = 8; }
if (currentHour == 9)   { cifra1 = 0; cifra2 = 9; }
if (currentHour == 10)  { cifra1 = 1; cifra2 = 0; }
if (currentHour == 11)  { cifra1 = 1; cifra2 = 1; }
if (currentHour == 12)  { cifra1 = 1; cifra2 = 2; }
if (currentHour == 13)  { cifra1 = 1; cifra2 = 3; }
if (currentHour == 14)  { cifra1 = 1; cifra2 = 4; }
if (currentHour == 15)  { cifra1 = 1; cifra2 = 5; }
if (currentHour == 16)  { cifra1 = 1; cifra2 = 6; }
if (currentHour == 17)  { cifra1 = 1; cifra2 = 7; }
if (currentHour == 18)  { cifra1 = 1; cifra2 = 8; }
if (currentHour == 19)  { cifra1 = 1; cifra2 = 9; }
if (currentHour == 20)  { cifra1 = 2; cifra2 = 0; }
if (currentHour == 21)  { cifra1 = 2; cifra2 = 1; }
if (currentHour == 22)  { cifra1 = 2; cifra2 = 2; }
if (currentHour == 23)  { cifra1 = 2; cifra2 = 3; }

// MINUTY
if (currentMinute == 0)  { cifra3 = 0; cifra4 = 0; }
if (currentMinute == 1)  { cifra3 = 0; cifra4 = 1; }
if (currentMinute == 2)  { cifra3 = 0; cifra4 = 2; }
if (currentMinute == 3)  { cifra3 = 0; cifra4 = 3; }
if (currentMinute == 4)  { cifra3 = 0; cifra4 = 4; }
if (currentMinute == 5)  { cifra3 = 0; cifra4 = 5; }
if (currentMinute == 6)  { cifra3 = 0; cifra4 = 6; }
if (currentMinute == 7)  { cifra3 = 0; cifra4 = 7; }
if (currentMinute == 8)  { cifra3 = 0; cifra4 = 8; }
if (currentMinute == 9)  { cifra3 = 0; cifra4 = 9; }
if (currentMinute == 10) { cifra3 = 1; cifra4 = 0; }
if (currentMinute == 11) { cifra3 = 1; cifra4 = 1; }
if (currentMinute == 12) { cifra3 = 1; cifra4 = 2; }
if (currentMinute == 13) { cifra3 = 1; cifra4 = 3; }
if (currentMinute == 14) { cifra3 = 1; cifra4 = 4; }
if (currentMinute == 15) { cifra3 = 1; cifra4 = 5; }
if (currentMinute == 16) { cifra3 = 1; cifra4 = 6; }
if (currentMinute == 17) { cifra3 = 1; cifra4 = 7; }
if (currentMinute == 18) { cifra3 = 1; cifra4 = 8; }
if (currentMinute == 19) { cifra3 = 1; cifra4 = 9; }
if (currentMinute == 20) { cifra3 = 2; cifra4 = 0; }
if (currentMinute == 21) { cifra3 = 2; cifra4 = 1; }
if (currentMinute == 22) { cifra3 = 2; cifra4 = 2; }
if (currentMinute == 23) { cifra3 = 2; cifra4 = 3; }
if (currentMinute == 24) { cifra3 = 2; cifra4 = 4; }
if (currentMinute == 25) { cifra3 = 2; cifra4 = 5; }
if (currentMinute == 26) { cifra3 = 2; cifra4 = 6; }
if (currentMinute == 27) { cifra3 = 2; cifra4 = 7; }
if (currentMinute == 28) { cifra3 = 2; cifra4 = 8; }
if (currentMinute == 29) { cifra3 = 2; cifra4 = 9; }
if (currentMinute == 30) { cifra3 = 3; cifra4 = 0; }
if (currentMinute == 31) { cifra3 = 3; cifra4 = 1; }
if (currentMinute == 32) { cifra3 = 3; cifra4 = 2; }
if (currentMinute == 33) { cifra3 = 3; cifra4 = 3; }
if (currentMinute == 34) { cifra3 = 3; cifra4 = 4; }
if (currentMinute == 35) { cifra3 = 3; cifra4 = 5; }
if (currentMinute == 36) { cifra3 = 3; cifra4 = 6; }
if (currentMinute == 37) { cifra3 = 3; cifra4 = 7; }


  delay(1000);
  }//KONEC LOOP
