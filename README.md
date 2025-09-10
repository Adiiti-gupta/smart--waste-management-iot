# Smart Waste Management System using IoT

An IoT-based solution designed to monitor waste bin levels in real-time using NodeMCU, ultrasonic sensors, and ThingSpeak integration. This system triggers alerts for timely waste disposal, promoting efficient and smart waste management.

---

## Hardware Components

- NodeMCU ESP8266 microcontroller  
- Ultrasonic distance sensor (HC-SR04)  
- Power supply and connection wires  
- WiFi access point (for IoT connectivity)

---

## Software Components

- Arduino IDE (for compiling and uploading firmware)  
- ThingSpeak IoT platform (cloud-based data monitoring & alerts)  
- Frontend web app (HTML, CSS, JavaScript) for monitoring bin levels and alerts

---

## Features

- Real-time waste bin level monitoring using ultrasonic sensor  
- Data upload and visualization on ThingSpeak dashboard  
- Alert system to notify when bins reach threshold levels for disposal  
- Responsive web interface to view bin status and sensor data  
- Modular firmware with easy customization for different hardware setups  

---

## Setup Instructions

### Firmware

1. Open Arduino IDE and load `firmware/SmartWasteManagement/SmartWasteManagement.ino`.  
2. Update WiFi credentials and ThingSpeak API key in the source code.  
3. Connect NodeMCU to ultrasonic sensor as per wiring diagram.  
4. Compile and upload the firmware to the NodeMCU.  

### ThingSpeak

1. Create a ThingSpeak account and a new channel.  
2. Update the channel API key inside the Arduino firmware code.  
3. Configure ThingSpeak alerts for specified bin level thresholds.

### Web Frontend

1. Host the `html/`, `css/`, and `js/` folders on a local server or any static hosting provider (Netlify, GitHub Pages).  
2. Open the web app in a browser to view real-time bin levels and alerts.

---

## Usage

- Once the NodeMCU is powered on and connected to WiFi, it continuously measures bin distance.  
- Data is sent via ThingSpeak every few seconds/minutes (configurable).  
- Frontend pulls data from ThingSpeak to display bin status visually.  
- Alerts are triggered via ThingSpeak when bins exceed configured fill levels.

---

## Acknowledgements

- Ultrasonic sensor technical specs and tutorials  
- ThingSpeak community and IoT documentation  
- Arduino and NodeMCU developer support forums


