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
*Note these are bulk quantities not exact


| Reference | Qty | Value | Footprint | Datasheet |
| :--- | :---: | :--- | :--- | :--- |
| C1, C10 | 2 | 1uF | `0805` | — |
| C2, C3, C4, C5, C6, C7, C8, C9, C11, C12, C17, C18, C19, C20 | 14 | 0.1uF | `0805` | — |
| C13 | 1 | 2.2uF | `0805` | — |
| C14 | 1 | 10uF | `0805` | — |
| C15, C16 | 2 | 33pF | `0805` | — |
| C21 | 1 | 4.7uF | `0805` | — |
| CR1 | 1 | ESD2CAN24DBZRQ1 | `SOT-23` | ESD2CAN24DBZRQ1 |
| D1, D2 | 2 | LED | `0805` | — |
| J1 | 1 | USB_C_Receptacle_USB2.0_14P | `USB-C (14-Pin)` | [Link](https://usb.org) |
| J2, J3 | 2 | Conn_01x20 | `PinHeader 1x20 (2.54mm)` | — |
| J4 | 1 | Conn_01x03 | `PinHeader 1x03 (2.54mm)` | — |
| J5 | 1 | Screw_Terminal_01x03 | `ScrewTerminal 1x03 (5.08mm)` | — |
| R1, R2 | 2 | 5.1k | `0805` | — |
| R3, R4 | 2 | 27 | `0805` | — |
| R5, R6, R9, R10 | 4 | 1k | `0805` | — |
| R7, R8 | 2 | 10k | `0805` | — |
| SW1, SW2 | 2 | SW_Push | `SMD Tactile (Alps SKRK)` | — |
| U1 | 1 | RP2040 | `QFN-56 (7x7mm)` | [Link](https://raspberrypi.com) |
| U2 | 1 | MCP1700x-330xxTT | `SOT-23` | [Link](http://microchip.com) |
| U4 | 1 | W25Q16JVSNIQ | `SOIC-8` | [Link](https://winbond.com) |
| U5 | 1 | TCAN1051HGVDRQ1 | `SOIC-8` | [Link](https://ti.com) |
| Y1 | 1 | 12 MHz | `SMD 3225 (4-Pin)` | — |

| PCB | 5 | JLCPCB | | $4.10 | [Link](https://jlcpcb.com/) |
| Estimated total shipping | 1 | | | $15.37 | |
| TOTAL  |  | | | $34.40 | |
# Images

<img width="1219" height="1051" alt="Screenshot 2026-12-19 030540" src="https://github.com/user-attachments/assets/66263a49-3d44-4ee8-9e92-f5a3db9e9416" />
<img width="564" height="1171" alt="Screenshot 2026-12-19 030525" src="https://github.com/user-attachments/assets/d5ced31b-7693-42fb-823c-1246ee23ef74" />
<img width="569" height="1208" alt="Screenshot 2026-12-19 030435" src="https://github.com/user-attachments/assets/0e78b4b3-7134-4480-a8b0-9aa0bd037096" />
<img width="577" height="1205" alt="Screenshot 2026-12-19 030444" src="https://github.com/user-attachments/assets/64704bb2-387c-4991-b02e-89d3015004cf" />
<img width="572" height="1206" alt="Screenshot 2026-12-19 030457" src="https://github.com/user-attachments/assets/6ed04f44-0e73-4d2f-927d-08267ddeab55" />
<img width="570" height="1207" alt="Screenshot 2026-12-19 030514" src="https://github.com/user-attachments/assets/cd2065d9-30d5-4274-a833-5bc3029c28ee" />
<img width="501" height="972" alt="Screenshot 2026-12-19 030558" src="https://github.com/user-attachments/assets/6124dc4e-edc3-41b9-a134-0b370df5e00d" />
