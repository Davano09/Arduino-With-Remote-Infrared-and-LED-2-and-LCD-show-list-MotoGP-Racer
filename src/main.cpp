#include <Arduino.h>
#include <IRremote.hpp>
#include <LiquidCrystal_I2C.h>

// --- Konfigurasi Pin ---
const int RECV_PIN = 2;

// --- Nilai command tombol (Sesuaikan dengan hasil Serial Monitor Anda) ---
#define CMD_KEY_1 0x30 // Tombol 1 (Maju)
#define CMD_KEY_2 0x18 // Tombol 2 (Mundur)

// --- Data Pembalap ---
const int TOTAL_DATA = 5;
String tim[TOTAL_DATA] = {
  "Ducati Lenovo", 
  "Repsol Honda", 
  "Monster Yamaha", 
  "Red Bull KTM", 
  "Aprilia Racing"
};
String pembalap[TOTAL_DATA] = {
  "F. Bagnaia", 
  "Marc Marquez", 
  "F. Quartararo", 
  "Brad Binder", 
  "Aleix Esp."
};

int indeks = 0; // Melacak posisi data saat ini

LiquidCrystal_I2C lcd(0x27, 16, 2);

void tampilkanData() {
  lcd.clear();
  lcd.setCursor(0, 0);
  lcd.print("Tim " + tim[indeks]);
  lcd.setCursor(0, 1);
  lcd.print(pembalap[indeks]);
}

void setup() {
  Serial.begin(9600);
  IrReceiver.begin(RECV_PIN);
  lcd.init();
  lcd.backlight();
  
  tampilkanData(); // Tampilkan data pertama saat start
}

void loop() {
  if (IrReceiver.decode()) {
    uint16_t command = IrReceiver.decodedIRData.command;

    // Logika Tombol 1: Maju
    if (command == CMD_KEY_1) {
      indeks++;
      if (indeks >= TOTAL_DATA) indeks = 0; // Kembali ke awal jika sudah di akhir
      tampilkanData();
    }
    
    // Logika Tombol 2: Mundur
    else if (command == CMD_KEY_2) {
      indeks--;
      if (indeks < 0) indeks = TOTAL_DATA - 1; // Kembali ke akhir jika sudah di awal
      tampilkanData();
    }

    IrReceiver.resume();
  }
}