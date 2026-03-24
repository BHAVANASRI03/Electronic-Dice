# 🎲 Electronic Dice with Web-Based Trigger (ESP8266)

## 📌 Overview
This project is a smart electronic dice system controlled through a web page.  
A button click on the web interface triggers the ESP8266 to generate a random number (1–6) and display it using LEDs.

---

## ⚙️ Components Required
- ESP8266 (NodeMCU)
- 6 LEDs
- Resistors (220Ω)
- Breadboard & Jumper wires

---

## 🔌 Circuit Connections
| LED | GPIO Pin |
|-----|---------|
| LED1 | D0 |
| LED2 | D1 |
| LED3 | D2 |
| LED4 | D5 |
| LED5 | D6 |
| LED6 | D7 |

---

## 🚀 How It Works
1. User clicks "ROLL" on the web page.
2. A request is sent to ESP8266.
3. ESP generates a random number (1–6).
4. Corresponding LEDs glow.
5. Result is displayed on the web page.

---

## 🛠️ Setup Instructions

### Step 1: Upload Code
- Open Arduino IDE
- Install ESP8266 board package
- Upload `dice_esp8266.ino`

### Step 2: Connect WiFi
- Update SSID & Password in code

### Step 3: Get IP Address
- Open Serial Monitor
- Note the IP address

### Step 4: Run Web Page
- Open `index.html`
- Replace IP in code
- Click **ROLL**

---

## ✨ Features
- Web-based control
- Random dice generation
- Real-time response
- Fully touch-free system

---

## 📌 Future Enhancements
- Mobile app integration
- Result history storage
- Voice control

---

## 👨‍💻 Author
Your Name
