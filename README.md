4G Phone with ESP32-S3-A7670E
<img width="1978" height="1114" alt="image" src="https://github.com/user-attachments/assets/234b4158-b6ad-424d-9518-541c36652449" />


Description: A custom-built 4G LTE smartphone powered by the ESP32-S3. This device is designed to function as similar to a regular phone as possible. 

Why I made it:
Regular Smartphones are a distraction from our daily life and routine, we tend to keep watching it for the dopamine aspect, additionally, the software and OS not being open source leaves us vulnerable to trackers, etc. With an open source OS and code, we have complete freedom and privacy, and are aware of where our data is being used.

Features:

4G LTE connectivity (SIM7670G)

2.8" Capacitive Touch Display

Camera and audio

Custom 3D printed chassis

Architecture:
Two ESP32-S3s are used(Dual MCU architecture). Both are integrated into their respective boards. One on the A7670E and one on the 2.8" screen. They  communicate via Serial(UART). The ESP32-S3 on the display handles graphics and UI, while the ESP32-S3 on the A7670E handles the calling logic. 

Assembly Instructions:

3D Print: Print the chassis using any material with gyroid infill.
Material suggested: ASA or PLA+(I suggest ASA for the better heat tolerance specs, but haven't used it since i use an ELEGOO Neptune 4)


Wiring: Built to be modular, just connect the 18650 battery to the A7670E board and connect the two boards through UART with wires. Also use the PCB file(2) above, it works like an expansion board.

Software: Flash the respective codes in /src to the two ESP32-S3s using the Arduino IDE. Please note that since it is a Dual MCU Architecture, you must flash the right code to the right MCU

Bill of Materials:


| Component | Cost(AED) | Cost(USD) | Link |
| --- | --- | --- | --- |
| Waveshare 2.8'' Screen | 95.45 | 25.99 | https://www.waveshare.com/esp32-s3-touch-lcd-2.8.htm?sku=27690 |
| ESP32-S3 A7670E | 165.23 | 44.99 | https://www.waveshare.com/product/esp32-s3-a7670e-4g.htm |
| Electret Microphone | 10 | 2.72 | https://www.noon.com/uae-en/electret-microphone-10mm-diameter-2-pin-through-hole/Z90BBFDFB6DD2BA3C29EDZ/p/ |
| 16GB Storage SD Card | 0 | 0 | (already have) |
| 3.7V 3200mAH Battery | 14 | 3.81 | https://www.noon.com/uae-en/18650-2000mah-3-7v-lithium-ion-flat-top-battery/ZAEE7A9F49C1440515C9DZ/p/|
| Capacitative Stylus | 0.00 | 0 | (already have) |
| Delivery & Tax | 51.41 | 14.00 | NA |
| Total | 336.07 | 91.51 | NA |

(If you are trying to make this project, you can definitely change the parts as long as they are functional and good enough for the project.)
(I have made this project capable of running without my custom PCB, at first I will be building the version without a PCB. If you find the version with the PCB better, you can definitely use it. Just remember to replace the A7670E with this as it uses A7670E rather than SIM7670G: 

https://evelta.com/7semi-esp32-s3-ec200u-4g-lte-cat-1-wifi-bluetooth-gnss-iot-smart-modem/?sku=004-DC-10120&utm_campaign=PMax_7Semi_Brand&utm_source=google&utm_medium=cpc&utm_matchtype=&utm_term=&adgroupid=&gc_id=21448253640&h_ad_id=&gad_source=1&gad_campaignid=21448255362&gbraid=0AAAAADwtsXniiHdx4kQmTVuiIV6Tp6DU1&gclid=CjwKCAjwyuDTBhB-EiwANCQhLGBQXLIfmObVwrfRuaRKQDc5tHNnd7hCKBzqb87wfotB9UMXs5gdgRoCigwQAvD_BwE)
