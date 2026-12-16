#include <SoftwareSerial.h>
SoftwareSerial bt(10, 11);

const uint8_t ENA = 5, IN1 = 6, IN2 = 7, IN3 = 8, IN4 = 9, ENB = 3;
const uint8_t SPEED = 180;
String cmd;

void drive(int l, int r) {          // -1, 0, 1 for each side
  digitalWrite(IN1, l > 0); digitalWrite(IN2, l < 0);
  digitalWrite(IN3, r > 0); digitalWrite(IN4, r < 0);
  analogWrite(ENA, l ? SPEED : 0);
  analogWrite(ENB, r ? SPEED : 0);
}

void handle(String c) {
  c.toLowerCase();
  c.trim();
  if (c.indexOf("forward") >= 0 || c.indexOf("go") >= 0) drive(1, 1);
  else if (c.indexOf("back") >= 0) drive(-1, -1);
  else if (c.indexOf("left") >= 0) { drive(-1, 1); delay(400); drive(0, 0); }
  else if (c.indexOf("right") >= 0) { drive(1, -1); delay(400); drive(0, 0); }
  else if (c.indexOf("stop") >= 0) drive(0, 0);
  Serial.println("cmd: " + c);
}

void setup() {
  Serial.begin(9600);
  bt.begin(9600);
  { const uint8_t pins[] = {ENA, IN1, IN2, IN3, IN4, ENB}; for (uint8_t p : pins) pinMode(p, OUTPUT); }
  drive(0, 0);
}

void loop() {
  while (bt.available()) {
    char ch = bt.read();
    if (ch == '#' || ch == '\n') { handle(cmd); cmd = ""; }
    else if (cmd.length() < 40) cmd += ch;
  }
}
