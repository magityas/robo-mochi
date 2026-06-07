#include <SPI.h>
#include <Wire.h>
#include <Adafruit_GFX.h>
#include <Adafruit_SSD1306.h>

#define SCREEN_WIDTH 128 
#define SCREEN_HEIGHT 64 

#define OLED_RESET     -1 
Adafruit_SSD1306 display(SCREEN_WIDTH, SCREEN_HEIGHT, &Wire, OLED_RESET);

void setup() {
  Serial.begin(115200);

  if(!display.begin(SSD1306_SWITCHCAPVCC, 0x3C)) { 
    Serial.println(F("Gagal menginisialisasi SSD1306"));
    for(;;); 
  }
  
  display.clearDisplay();
  wajahNormal(); 
}

void loop() {

  wajahNormal();
  delay(2500); 

  wajahBingung();
  delay(2000); 

  wajahBerkedip();
  delay(400);  

  wajahSenang();
  delay(2000); 

  wajahTidur();
  delay(3500); 

  wajahKaget();
  delay(1500); 

  wajahMarah();
  delay(2500);

  wajahMalu();
  delay(2500);
}

void wajahNormal() {
  display.clearDisplay();
  display.fillCircle(34, 32, 10, SSD1306_WHITE); 
  display.fillCircle(94, 32, 10, SSD1306_WHITE); 
  display.fillRoundRect(60, 42, 8, 4, 2, SSD1306_WHITE); 
  display.display();
}

void wajahBingung() {
  display.clearDisplay();
  display.fillCircle(34, 32, 10, SSD1306_WHITE); 
  display.fillRect(84, 28, 20, 8, SSD1306_WHITE); 
  display.drawLine(58, 42, 70, 46, SSD1306_WHITE); 
  display.display();
}

void wajahBerkedip() {
  display.clearDisplay();
  display.fillRect(24, 32, 20, 4, SSD1306_WHITE); 
  display.fillRect(84, 32, 20, 4, SSD1306_WHITE); 
  display.fillRoundRect(60, 42, 8, 4, 2, SSD1306_WHITE); 
  display.display();
}

void wajahSenang() {
  display.clearDisplay();
  display.drawCircle(34, 36, 10, SSD1306_WHITE); display.fillRect(22, 36, 24, 12, SSD1306_BLACK);
  display.drawCircle(94, 36, 10, SSD1306_WHITE); display.fillRect(82, 36, 24, 12, SSD1306_BLACK);
  display.drawCircle(64, 40, 8, SSD1306_WHITE); display.fillRect(54, 34, 20, 8, SSD1306_BLACK);   
  display.display();
}

void wajahTidur() {
  display.clearDisplay();
  display.drawCircle(34, 26, 10, SSD1306_WHITE); display.fillRect(22, 20, 24, 12, SSD1306_BLACK);
  display.drawCircle(94, 26, 10, SSD1306_WHITE); display.fillRect(82, 20, 24, 12, SSD1306_BLACK);
  display.drawCircle(64, 44, 3, SSD1306_WHITE); 
  display.setTextSize(1);
  display.setCursor(105, 10); display.print("Z");
  display.setCursor(112, 5);  display.print("z");
  display.display();
}

void wajahKaget() {
  display.clearDisplay();
  display.drawCircle(34, 32, 12, SSD1306_WHITE); display.fillCircle(34, 32, 5, SSD1306_WHITE);
  display.drawCircle(94, 32, 12, SSD1306_WHITE); display.fillCircle(94, 32, 5, SSD1306_WHITE);
  display.drawCircle(64, 44, 7, SSD1306_WHITE);
  display.display();
}

void wajahMarah() {
  display.clearDisplay();
  
  display.fillCircle(34, 32, 10, SSD1306_WHITE);
  display.fillTriangle(20, 20, 48, 20, 48, 28, SSD1306_BLACK);
  
  // Mata kanan tertutup setengah oleh alis miring ke dalam
  display.fillCircle(94, 32, 10, SSD1306_WHITE);
  display.fillTriangle(108, 20, 80, 20, 80, 28, SSD1306_BLACK); 
  
  display.drawCircle(64, 48, 6, SSD1306_WHITE);
  display.fillRect(54, 48, 20, 10, SSD1306_BLACK);
  display.display();
}

void wajahMalu() {
  display.clearDisplay();
  
  display.drawCircle(34, 32, 10, SSD1306_WHITE);
  display.fillCircle(37, 34, 5, SSD1306_WHITE); 

  display.drawCircle(94, 32, 10, SSD1306_WHITE);
  display.fillCircle(97, 34, 5, SSD1306_WHITE); 
  
  display.drawLine(20, 46, 26, 42, SSD1306_WHITE);
  display.drawLine(25, 46, 31, 42, SSD1306_WHITE);
  // Pipi kanan
  display.drawLine(97, 46, 103, 42, SSD1306_WHITE);
  display.drawLine(102, 46, 108, 42, SSD1306_WHITE);
  
  display.fillRoundRect(62, 42, 6, 3, 1, SSD1306_WHITE);
  
  display.display();
}