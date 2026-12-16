#include <SPI.h>
#include <MFRC522.h>
#include <Servo.h>

MFRC522 rfid(10, 9);
Servo lock;

const uint8_t GREEN = 5, RED = 4, BUZZER = 8, SERVO_PIN = 6;

// Put your card UIDs here (print them from Serial Monitor first).
const byte ALLOWED[][4] = {
  {0xDE, 0xAD, 0xBE, 0xEF},
};
const size_t N_ALLOWED = sizeof(ALLOWED) / sizeof(ALLOWED[0]);

bool isAllowed(const MFRC522::Uid &uid) {
  if (uid.size != 4) return false;
  for (size_t i = 0; i < N_ALLOWED; i++)
    if (memcmp(uid.uidByte, ALLOWED[i], 4) == 0) return true;
  return false;
}

void setup() {
  Serial.begin(9600);
  SPI.begin();
  rfid.PCD_Init();
  pinMode(GREEN, OUTPUT); pinMode(RED, OUTPUT); pinMode(BUZZER, OUTPUT);
  lock.attach(SERVO_PIN);
  lock.write(0);
  Serial.println("Scan a card...");
}

void loop() {
  if (!rfid.PICC_IsNewCardPresent() || !rfid.PICC_ReadCardSerial()) return;

  Serial.print("UID:");
  for (byte i = 0; i < rfid.uid.size; i++) {
    Serial.print(rfid.uid.uidByte[i] < 0x10 ? " 0" : " ");
    Serial.print(rfid.uid.uidByte[i], HEX);
  }
  Serial.println();

  if (isAllowed(rfid.uid)) {
    Serial.println("Access granted");
    digitalWrite(GREEN, HIGH);
    lock.write(90);
    delay(3000);
    lock.write(0);
    digitalWrite(GREEN, LOW);
  } else {
    Serial.println("Access denied");
    digitalWrite(RED, HIGH);
    tone(BUZZER, 1000, 800);
    delay(1000);
    digitalWrite(RED, LOW);
  }
  rfid.PICC_HaltA();
  rfid.PCD_StopCrypto1();
}
