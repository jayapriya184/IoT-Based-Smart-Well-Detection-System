#include <Wire.h>
#include <LiquidCrystal_I2C.h>
#include <SoftwareSerial.h>

LiquidCrystal_I2C lcd(0x13, 16, 2);

// GSM Module RX, TX
SoftwareSerial gsm(7, 8);

// Ultrasonic Sensor Pins
int trigPin = 9;
int echoPin = 10;

// IR Sensor and Buzzer
int irSensor = 2;
int buzzer = 3;

long duration;
int distance;

bool smsSent = false;

void setup()
{
  pinMode(trigPin, OUTPUT);
  pinMode(echoPin, INPUT);

  pinMode(irSensor, INPUT);
  pinMode(buzzer, OUTPUT);

  digitalWrite(buzzer, LOW);

  lcd.init();
  lcd.backlight();

  Serial.begin(9600);
  gsm.begin(9600);

  lcd.setCursor(0,0);
  lcd.print("Initializing...");
  
  delay(5000);

  lcd.clear();
  lcd.setCursor(0,0);
  lcd.print("Water Monitor");
  delay(2000);

  lcd.clear();
}

void loop()
{
  // Ultrasonic Sensor Trigger
  digitalWrite(trigPin, LOW);
  delayMicroseconds(2);

  digitalWrite(trigPin, HIGH);
  delayMicroseconds(10);

  digitalWrite(trigPin, LOW);

  // Read Echo with timeout
  duration = pulseIn(echoPin, HIGH, 30000);

  // Sensor Error Check
  if(duration == 0)
  {
    lcd.clear();
    lcd.setCursor(0,0);
    lcd.print("Sensor Error");
    
    digitalWrite(buzzer, LOW);

    delay(1000);
    return;
  }

  // Calculate Distance
  distance = duration * 0.034 / 2;

  // Display Distance
  lcd.setCursor(0,0);
  lcd.print("Distance:");
  lcd.print(distance);
  lcd.print("cm   ");

  // Read IR Sensor
  int object = digitalRead(irSensor);

  // Object Detected
  if(object == LOW)
  {
    digitalWrite(buzzer, HIGH);

    lcd.setCursor(0,1);
    lcd.print("Object Detected");

    // Send SMS only once
    if(!smsSent)
    {
      sendSMS();
      smsSent = true;
    }
  }
  else
  {
    digitalWrite(buzzer, LOW);

    lcd.setCursor(0,1);
    lcd.print("No Object      ");

    smsSent = false;
  }

  delay(1000);
}

// GSM SMS Function
void sendSMS()
{
  lcd.clear();
  lcd.setCursor(0,0);
  lcd.print("Sending SMS...");

  gsm.println("AT");
  delay(1000);

  gsm.println("AT+CMGF=1");
  delay(1000);

  // Replace with your phone number
  gsm.println("AT+CMGS=\"+91XXXXXXXXXX\"");
  delay(1000);

  gsm.print("Alert! Object detected in water.");
  delay(1000);

  // CTRL + Z
  gsm.write(26);

  delay(5000);

  lcd.clear();
  lcd.setCursor(0,0);
  lcd.print("SMS Sent");
  delay(2000);

  lcd.clear();
}