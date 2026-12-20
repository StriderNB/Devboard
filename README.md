# RP2040 Devboard
Week 5 project of Hack club Half Life

<img width="1149" height="1046" alt="Screenshot 2026-12-19 030824" src="https://github.com/user-attachments/assets/fd4bfea1-efa2-46aa-a0a4-497d55e5329b" />


# Details
A 30x63mm devboard Based off of the Raspberry Pi Pico using the RP2040 Microcontroller.

W25Q16JVSNIQ 16 Mbit Flash Memory

28 GPIO pins


Can read CanBus messaging via a TCAN1051HGVDRQ1 Can tranceiver, which I added mainly for reading the CanBus of vehicles.


Red power led on the bottom right connected to +3.3v.

Yellow green test led on the bottom right connected directly to pin 37 (GPIO 25) on the RP2040 


Bottom button is a reset button connected to pin 26 (RUN) on the RP2040 

Top left button is boot


I haven't set up have a table of the pinouts yet but they are available in the images below.


# BOM

| Name | Reference | Value | Quantity | Estimated unit price (USD) | Estimated total price (USD) | Footprint | LCSC link |
| --- | --- | --- | ---: | ---: | ---: | --- | --- |
| Raspberry Pi RP2040 microcontroller | U1 | RP2040 | 1 | $0.9500 | $0.9500 | `QFN-56-EP (7×7 mm)` | [C2040](https://www.lcsc.com/product-detail/C2040.html) |
| Microchip MCP1700T-3302E/TT LDO | U2 | 3.3 V, 250 mA | 1 | $0.4500 | $0.4500 | `SOT-23 (HS)` | [C39051](https://www.lcsc.com/product-detail/C39051.html) |
| Winbond W25Q16JVSNIQ QSPI flash | U4 | 16 Mbit (2 MB) | 1 | $1.2500 | $1.2500 | `SOIC-8 (150 mil)` | [C2456211](https://www.lcsc.com/product-detail/C2456211.html) |
| NXP TJA1051T/3/1J CAN transceiver | U5 | 5 V VCC, 3.3 V VIO | 1 | $0.8500 | $0.8500 | `SOIC-8 (150 mil)` | [C38695](https://www.lcsc.com/product-detail/C38695.html) |
| TI ESD2CAN24DBZRQ1 TVS diode | CR1 | 24 V, dual-channel CAN ESD | 1 | $0.4000 | $0.4000 | `SOT-23 (HS)` | [C5736151](https://www.lcsc.com/product-detail/C5736151.html) |
| Murata GRM21BR71E104KA01L MLCC | C2, C3, C4, C5, C6, C7, C8, C9, C11, C12, C17, C18, C19, C20 | 100 nF, 25 V, X7R | 14 | $0.0300 | $0.4200 | `0805 (HS)` | [C86041](https://www.lcsc.com/product-detail/C86041.html) |
| Murata GRM21BR71H105KA12L MLCC | C1, C10 | 1 µF, 50 V, X7R | 2 | $0.0600 | $0.1200 | `0805 (HS)` | [C77083](https://www.lcsc.com/product-detail/C77083.html) |
| Murata GRM21BR71C225KA12L MLCC | C13 | 2.2 µF, 16 V, X7R | 1 | $0.0600 | $0.0600 | `0805 (HS)` | [C108378](https://www.lcsc.com/product-detail/C108378.html) |
| Samsung CL21B106KOQNNNE MLCC | C14 | 10 µF, 16 V, X7R | 1 | $0.1000 | $0.1000 | `0805 (HS)` | [C95841](https://www.lcsc.com/product-detail/C95841.html) |
| Murata GRM21BR71C475KA73L MLCC | C21 | 4.7 µF, 16 V, X7R | 1 | $0.0800 | $0.0800 | `0805 (HS)` | [C86040](https://www.lcsc.com/product-detail/C86040.html) |
| Yageo CC0805JRNPO9BN330 MLCC | C15, C16 | 33 pF, 50 V, C0G, 5% | 2 | $0.0071 | $0.0142 | `0805 (HS)` | [C107115](https://www.lcsc.com/product-detail/C107115.html) |
| Yageo RC0805FR-075K1L resistor | R1, R2 | 5.1 kΩ, 1%, 1/8 W | 2 | $0.0100 | $0.0200 | `0805 (HS)` | [C84375](https://www.lcsc.com/product-detail/C84375.html) |
| Yageo RC0805FR-0727RL resistor | R3, R4 | 27 Ω, 1%, 1/8 W | 2 | $0.0100 | $0.0200 | `0805 (HS)` | [C163408](https://www.lcsc.com/product-detail/C163408.html) |
| Yageo RC0805FR-071KL resistor | R5, R6, R9, R10 | 1 kΩ, 1%, 1/8 W | 4 | $0.0100 | $0.0400 | `0805 (HS)` | [C95781](https://www.lcsc.com/product-detail/C95781.html) |
| Yageo RC0805FR-0710KL resistor | R7, R8 | 10 kΩ, 1%, 1/8 W | 2 | $0.0100 | $0.0200 | `0805 (HS)` | [C84376](https://www.lcsc.com/product-detail/C84376.html) |
| YXC X322512MSB4SI crystal | Y1 | 12 MHz, 20 pF load | 1 | $0.0958 | $0.0958 | `3225-4P` | [C9002](https://www.lcsc.com/product-detail/C9002.html) |
| HRO TYPE-C-31-M-12 receptacle | J1 | USB-C, USB 2.0 | 1 | $0.3000 | $0.3000 | `USB-C HRO M-12` | [C165948](https://www.lcsc.com/product-detail/C165948.html) |
| Alps Alpine SKRKAEE020 tactile switch | SW1, SW2 | SPST-NO, momentary | 2 | $0.3000 | $0.6000 | `SMD SKRK` | [C115357](https://www.lcsc.com/product-detail/C115357.html) |
| Lite-On LTST-C170KRKT LED | D1 | Red | 1 | $0.0500 | $0.0500 | `0805 (HS)` | [C94868](https://www.lcsc.com/product-detail/C94868.html) |
| Lite-On LTST-C170KGKT LED | D2 | Green | 1 | $0.0500 | $0.0500 | `0805 (HS)` | [C98221](https://www.lcsc.com/product-detail/C98221.html) |
| BOOMELE 2.54-1*20P male header | J2, J3 | 1×20, 2.54 mm | 2 | $0.1500 | $0.3000 | `1×20 P2.54 THT` | [C50981](https://www.lcsc.com/product-detail/C50981.html) |
| BOOMELE 2.54-1*3P male header | J4 | 1×3, 2.54 mm | 1 | $0.0500 | $0.0500 | `1×3 P2.54 THT` | [C49257](https://www.lcsc.com/product-detail/C49257.html) |
| Phoenix Contact 1715734 screw terminal | J5 | 1×3, 5.08 mm | 1 | $2.0000 | $2.0000 | `1×3 P5.08 THT` | [C480520](https://www.lcsc.com/product-detail/C480520.html) |
| **Total** | | | **46** | | **$8.2400** | | |
| PCB | | | 5 | | | $4.10 | [Link](https://jlcpcb.com/) |
| Estimated shipping | | | | $16.67 | |
# Images

<img width="1219" height="1051" alt="Screenshot 2026-12-19 030540" src="https://github.com/user-attachments/assets/66263a49-3d44-4ee8-9e92-f5a3db9e9416" />
<img width="564" height="1171" alt="Screenshot 2026-12-19 030525" src="https://github.com/user-attachments/assets/d5ced31b-7693-42fb-823c-1246ee23ef74" />
<img width="569" height="1208" alt="Screenshot 2026-12-19 030435" src="https://github.com/user-attachments/assets/0e78b4b3-7134-4480-a8b0-9aa0bd037096" />
<img width="577" height="1205" alt="Screenshot 2026-12-19 030444" src="https://github.com/user-attachments/assets/64704bb2-387c-4991-b02e-89d3015004cf" />
<img width="572" height="1206" alt="Screenshot 2026-12-19 030457" src="https://github.com/user-attachments/assets/6ed04f44-0e73-4d2f-927d-08267ddeab55" />
<img width="570" height="1207" alt="Screenshot 2026-12-19 030514" src="https://github.com/user-attachments/assets/cd2065d9-30d5-4274-a833-5bc3029c28ee" />
<img width="501" height="972" alt="Screenshot 2026-12-19 030558" src="https://github.com/user-attachments/assets/6124dc4e-edc3-41b9-a134-0b370df5e00d" />
