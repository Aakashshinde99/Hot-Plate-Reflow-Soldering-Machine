#include <Wire.h>
#include <LiquidCrystal_I2C.h>
LiquidCrystal_I2C lcd(0x3F, 16,2);


#include <SoftwareSerial.h>
SoftwareSerial HC06(10, 11); //HC06-TX Pin 10, HC06-RX to Arduino Pin 11

#define Relay 8
#define resetPin 9 
int BtnVal;
int relayVal;
int count1 = 0;

//int TempSensor = A3; //Sensor Pin to Analog A0

//char receive;
char message[8] = "P,24,0,";
int c = 0;

String myString;
int TempVal;

void setup() {
  digitalWrite(resetPin, HIGH);
  HC06.begin(9600); //Baudrate 9600 , Choose your own baudrate 
  Serial.begin(9600);
  pinMode(Relay, OUTPUT);
  pinMode(resetPin, OUTPUT);
//  pinMode(TempSensor, INPUT); //Future Use

  lcd.begin(16, 2);
  lcd.init();   
  lcd.backlight();
  lcd.clear(); 
}

void loop() {

  if(HC06.available() > 0) //When HC06 receive something
  {
    //    receive = HC06.read(); //Read from Serial Communication
    //    Serial.print(receive);
    //    if(receive == '1') //If received data is 1, turn on the LED and send back the sensor data
    //    {
    //      digitalWrite(12, HIGH); 
    //      int data = analogRead(LDR);
    //      HC06.println(data);
    //    }
    //    else digitalWrite(12, LOW);//If received other data, turn off LED
    
    //-------------------------------------------------------------------------------------
     char inByte = HC06.read();
     message[c] = inByte;
     delay(10);
     c++;
     if(c == 7){c=0;}
  } 
      //  Serial.println(message);
  delay(200);

// Converting char to string to int:
  String mystring(message);
  myString = mystring.substring(2, 4);
  //TempVal = int(String(message[2]) + String(message[3]));
  TempVal = myString.toInt();
  //  Serial.println(TempVal);

// Relay ON/OFF Conditions:
//  BtnVal  = digitalRead(Btn);delay(5);
 
  if((30 < TempVal ) && (TempVal < 40 )){
    digitalWrite(Relay, LOW);
    Serial.println("Temp: 30 & 40");
    relayVal = 1;}
  else if (TempVal <= 30){
    digitalWrite(Relay, LOW);              
    Serial.println("Temp: < 30");
    relayVal = 1;}
  else {
    digitalWrite(Relay, HIGH);                                
    Serial.println("Temp: > 40");
    relayVal = 0;}
      
  delay(500);// wait for a second
  if (count1 == 10){count1=0;  digitalWrite(resetPin, LOW);}
  count1++;
  digitalWrite(resetPin, HIGH);

//---------------------------------------------------

//Print data on Serial Monitor
//  Serial.print("Temp:  ");
//  Serial.println(TempVal);
//  
//  Serial.print("Relay: ");
//  Serial.println(message[5]);
//  
//  Serial.println("");

//Print data on I2C 16x2 LCD

  lcd.setCursor(0,0);
  lcd.print("Temp:  ");
  
  lcd.setCursor(7,0);
  lcd.print(TempVal);
  
  lcd.setCursor(0,1);
  lcd.print("Relay: ");
  
  lcd.setCursor(7,1);
  lcd.print(relayVal);
  
  lcd.setCursor(10,1);
  lcd.print(!BtnVal);

}
