#include <SPI.h>
#include <MFRC522.h>
 
#define SS_PIN 10
#define RST_PIN 9
MFRC522 myRFID(SS_PIN, RST_PIN);   // Create MFRC522 instance.

int greenPin=2;
int redPin=7;
int buzPin=4;
 
void setup() 
{
  Serial.begin(9600);   // Initiate a serial communication
  SPI.begin();      // Initiate  SPI bus
  myRFID.PCD_Init();   // Initiate MFRC522
  Serial.println("Please scan your RFID card...");
  myRFID.PCD_DumpVersionToSerial();
  Serial.println();
  pinMode(greenPin, OUTPUT);
  pinMode(redPin, OUTPUT);
  pinMode(buzPin, OUTPUT);
}
void loop() 
{
  // Wait for RFID cards to be scanned
  if ( ! myRFID.PICC_IsNewCardPresent()) 
  {

    return;
  }
  // an RFID card has been scanned but no UID 
  if ( ! myRFID.PICC_ReadCardSerial()) 
  {
    
    return;
  }
  //Show UID on serial monitor
  // digitalWrite(greenPin,HIGH);
  Serial.print("USER ID tag :");
  String content= "";
  for (byte i = 0; i < myRFID.uid.size; i++) 
  {
     Serial.print(myRFID.uid.uidByte[i] < 0x10 ? " 0" : " ");
     Serial.print(myRFID.uid.uidByte[i], HEX);
     content.concat(String(myRFID.uid.uidByte[i] < 0x10 ? " 0" : " "));
     content.concat(String(myRFID.uid.uidByte[i], HEX));
  }
  delay(500);
  // digitalWrite(greenPin,LOW);
  Serial.println();
 // Serial.print("Message : ");
  content.toUpperCase();
  if (content.substring(1) == "5B 8D D2 75") //change here the UID of the card/cards that you want to give access
  {
    Serial.println("Access Granted!");
    digitalWrite(greenPin,HIGH);
    digitalWrite(buzPin,HIGH);
    delay(100);
    digitalWrite(buzPin,LOW);
    delay(50);
    digitalWrite(buzPin,HIGH);
    delay(100);
    digitalWrite(buzPin,LOW);
    Serial.println();
    delay(2000);
    digitalWrite(greenPin,LOW);
  }
 
 else   {
    Serial.println("Access Denied!");
    digitalWrite(redPin,HIGH);
    digitalWrite(buzPin,HIGH);
    delay(2000);
    digitalWrite(buzPin,LOW);
    digitalWrite(redPin,LOW);
  }
}