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

| Item | Qty | Supplier | Cost/item | Total Cost | Link |
| :--- | :---: | :--- | :---: | :---: | :--- |
| 1uF capacitor | 50 | LCSC | $0.01 | $0.50 | [Link](https://www.lcsc.com/product-detail/C29266.html?spm=wm.gwc.xh.0.cbm___wm.fly.ssl.gwc&lcsc_vid=TgdYAQdQRwdeUABeRQdeVFRSEgJdX1VWFFVZUVEFRAMxVlNfQ1BXVlNRT1NZXzsOAxUeFF5JWBYZEEoKFBINSQcJGk4dAgUUFAk%3D) |
| 0.1uF capacitor | 100 | LCSC | $0.0032 | $0.32 | [Link](https://www.lcsc.com/product-detail/C1525.html?spm=wm.gwc.xh.1.cbm___wm.fly.ssl.gwc&lcsc_vid=TgdYAQdQRwdeUABeRQdeVFRSEgJdX1VWFFVZUVEFRAMxVlNfQ1BXVlNRT1NZXzsOAxUeFF5JWBYZEEoKFBINSQcJGk4dAgUUFAk%3D) |
| 10uF capacitor | 20 | LCSC | $0.0205 | $0.41 | [Link](https://www.lcsc.com/product-detail/C19702.html?spm=wm.gwc.xh.2.cbm___wm.fly.ssl.gwc&lcsc_vid=TgdYAQdQRwdeUABeRQdeVFRSEgJdX1VWFFVZUVEFRAMxVlNfQ1BXVlNRT1NZXzsOAxUeFF5JWBYZEEoKFBINSQcJGk4dAgUUFAk%3D) |
| 33pF capacitor | 100 | LCSC | $0.002 | $0.2 | [Link](https://www.lcsc.com/product-detail/C107005.html?spm=wm.gwc.xh.3.cbm___wm.fly.ssl.gwc&lcsc_vid=TgdYAQdQRwdeUABeRQdeVFRSEgJdX1VWFFVZUVEFRAMxVlNfQ1BXVlNRT1NZXzsOAxUeFF5JWBYZEEoKFBINSQcJGk4dAgUUFAk%3D) |
| USB-C Receptacle 12PIN | 5 | LCSC | $0.1736 | $0.87 | [Link](https://www.lcsc.com/product-detail/C165948.html?spm=wm.gwc.xh.11.cbm___wm.fly.ssl.gwc&lcsc_vid=TgdYAQdQRwdeUABeRQdeVFRSEgJdX1VWFFVZUVEFRAMxVlNfQ1BXVlNRT1NZXzsOAxUeFF5JWBYZEEoKFBINSQcJGk4dAgUUFAk%3D) |
| Conn_01x20 | 5 | LCSC | $0.0856 | $0.43 | [Link](https://www.lcsc.com/product-detail/C42431804.html?spm=wm.gwc.xh.4.cbm___wm.fly.ssl.gwc&lcsc_vid=TgdYAQdQRwdeUABeRQdeVFRSEgJdX1VWFFVZUVEFRAMxVlNfQ1BXVlNRT1NZXzsOAxUeFF5JWBYZEEoKFBINSQcJGk4dAgUUFAk%3D) |
| 5.1k resistor | 100 | LCSC | $0.0011 | $0.11 | [Link](https://www.lcsc.com/product-detail/C2906874.html?spm=wm.gwc.xh.6.cbm___wm.fly.ssl.gwc&lcsc_vid=TgdYAQdQRwdeUABeRQdeVFRSEgJdX1VWFFVZUVEFRAMxVlNfQ1BXVlNRT1NZXzsOAxUeFF5JWBYZEEoKFBINSQcJGk4dAgUUFAk%3D) |
| 27 ohm resistor | 100 | LCSC | $0.0013 | $0.13 | [Link](https://www.lcsc.com/product-detail/C25100.html?spm=wm.gwc.xh.7.cbm___wm.fly.ssl.gwc&lcsc_vid=TgdYAQdQRwdeUABeRQdeVFRSEgJdX1VWFFVZUVEFRAMxVlNfQ1BXVlNRT1NZXzsOAxUeFF5JWBYZEEoKFBINSQcJGk4dAgUUFAk%3D) |
| 1k resistor | 100 | LCSC | $0.0026 | $0.26 | [Link](https://www.lcsc.com/product-detail/C106235.html?spm=wm.gwc.xh.5.cbm___wm.fly.ssl.gwc&lcsc_vid=TgdYAQdQRwdeUABeRQdeVFRSEgJdX1VWFFVZUVEFRAMxVlNfQ1BXVlNRT1NZXzsOAxUeFF5JWBYZEEoKFBINSQcJGk4dAgUUFAk%3D) |
| 10k resistor| 100 | LCSC | $0.0017 | $0.17 | [Link](https://www.lcsc.com/product-detail/C60490.html?spm=wm.gwc.xh.8.cbm___wm.fly.ssl.gwc&lcsc_vid=TgdYAQdQRwdeUABeRQdeVFRSEgJdX1VWFFVZUVEFRAMxVlNfQ1BXVlNRT1NZXzsOAxUeFF5JWBYZEEoKFBINSQcJGk4dAgUUFAk%3D) |
| SPST switch | 20 | LCSC | $0.0507 | $1.01 | [Link](https://www.lcsc.com/product-detail/C720477.html?spm=wm.gwc.xh.9.cbm___wm.fly.ssl.gwc&lcsc_vid=TgdYAQdQRwdeUABeRQdeVFRSEgJdX1VWFFVZUVEFRAMxVlNfQ1BXVlNRT1NZXzsOAxUeFF5JWBYZEEoKFBINSQcJGk4dAgUUFAk%3D) |
| RP2040 Microcontroller | 3 | LCSC | $1.0969 | $3.29 | [Link](https://www.lcsc.com/product-detail/C2040.html?spm=wm.gwc.xh.10.cbm___wm.fly.ssl.gwc&lcsc_vid=TgdYAQdQRwdeUABeRQdeVFRSEgJdX1VWFFVZUVEFRAMxVlNfQ1BXVlNRT1NZXzsOAxUeFF5JWBYZEEoKFBINSQcJGk4dAgUUFAk%3D) |
| MCP1700x-330xxTT voltage LDO | 10 | LCSC | $0.0759 | $0.76 | [Link](https://www.lcsc.com/product-detail/C42417262.html?spm=wm.gwc.xh.14.cbm___wm.fly.ssl.gwc&lcsc_vid=TgdYAQdQRwdeUABeRQdeVFRSEgJdX1VWFFVZUVEFRAMxVlNfQ1BXVlNRT1NZXzsOAxUeFF5JWBYZEEoKFBINSQcJGk4dAgUUFAk%3D) |
| W25Q16JVUXIQ Flash memory | 4 | LCSC | $1.5912 | $6.36 | [Link](https://www.lcsc.com/product-detail/C2843335.html?spm=wm.gwc.xh.13.cbm___wm.fly.ssl.gwc&lcsc_vid=TgdYAQdQRwdeUABeRQdeVFRSEgJdX1VWFFVZUVEFRAMxVlNfQ1BXVlNRT1NZXzsOAxUeFF5JWBYZEEoKFBINSQcJGk4dAgUUFAk%3D) |
| 12mhz X322512MSB4SI crystal ocillator | 5 | LCSC | $0.917 | $0.48 | [Link](https://www.lcsc.com/product-detail/C9002.html?spm=wm.gwc.xh.12.cbm___wm.fly.ssl.gwc&lcsc_vid=TgdYAQdQRwdeUABeRQdeVFRSEgJdX1VWFFVZUVEFRAMxVlNfQ1BXVlNRT1NZXzsOAxUeFF5JWBYZEEoKFBINSQcJGk4dAgUUFAk%3D) |
| Red Led | 100 | LCSC | $0.59 | $0.0059 | [Link](https://www.lcsc.com/product-detail/C19171390.html?spm=wm.gwc.xh.15.cbm___wm.sxq.ssl.gwc&lcsc_vid=FQdbAlNQRVZfUl1RQ1UKUVUFE1cKU1QAQVAMBVMAR1UxVlNfQ1VdU1dRRFhdUzsOAxUeFF5JWBYZEEoKFBINSQcJGk4dAgUUFAk%3D) |
| Yellow Green Led | 20 | LCSC | $0.0186 | $0.37 | [Link](https://www.lcsc.com/product-detail/C125094.html?spm=wm.gwc.xh.16.cbm___wm.sxq.ssl.gwc&lcsc_vid=FQdbAlNQRVZfUl1RQ1UKUVUFE1cKU1QAQVAMBVMAR1UxVlNfQ1VdU1dRRFhdUzsOAxUeFF5JWBYZEEoKFBINSQcJGk4dAgUUFAk%3D) |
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
