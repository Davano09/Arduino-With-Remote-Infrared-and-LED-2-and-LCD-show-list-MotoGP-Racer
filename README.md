# Arduino With Remote Infrared and LED 2 and LCD show list MotoGP Racer 2

Proyek Arduino yang mengintegrasikan sensor infrared remote, LED, dan display LCD I2C untuk menampilkan daftar pembalap MotoGP.

## 📋 Deskripsi

Proyek ini menggunakan Arduino Uno untuk:
- Menerima input dari remote control infrared
- Mengontrol LED berdasarkan input remote
- Menampilkan informasi daftar pembalap MotoGP di LCD I2C 16x2

## 🛠️ Hardware yang Dibutuhkan

- Arduino Uno
- IR Receiver Module (sensor infrared)
- LED
- LCD 16x2 dengan I2C Module
- Resistor dan kabel jumper
- Remote Control infrared

## 📦 Library yang Digunakan

- **LiquidCrystal_I2C** (v1.1.4) - Kontrol LCD melalui protokol I2C
- **IRremote** (v4.7.1) - Pembacaan sinyal infrared dari remote

## 🚀 Instalasi & Setup

1. Install PlatformIO di Visual Studio Code
2. Clone atau buka proyek ini di folder:
   ```
   c:\Users\Davano\OneDrive\Documents\PlatformIO\Projects\Arduino With Remote Infrared and LED 2 and LCD show list MotoGP Racer 2
   ```
3. Library akan otomatis terinstall saat build pertama kali
4. Upload ke Arduino Uno menggunakan PlatformIO

## 💻 Cara Menggunakan

1. Hubungkan semua komponen sesuai wiring diagram
2. Upload sketch ke Arduino Uno
3. Gunakan remote control untuk navigasi daftar pembalap
4. Informasi pembalap MotoGP akan ditampilkan di LCD

## 📝 Struktur Proyek

```
├── platformio.ini          # Konfigurasi PlatformIO
├── src/
│   └── main.cpp           # File utama program
└── README.md              # File ini
```

## 🔧 Konfigurasi Platform

- **Platform**: ATmega AVR
- **Board**: Arduino Uno
- **Framework**: Arduino

## ✉️ Author

Davano

---

*Dibuat pada: May 15, 2026*