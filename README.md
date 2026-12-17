4G Phone with ESP32-S3-A7670E
<img width="1978" height="1114" alt="image" src="https://github.com/user-attachments/assets/234b4158-b6ad-424d-9518-541c36652449" />


Description: A custom-built 4G LTE smartphone powered by the ESP32. This device is designed to function as similar to a regular phone as possible. 

Why I made it:
Regular Smartphones are a distraction from our daily life and routine, we tend to keep watching it for the dopamine aspect, additionally, the software and OS not being open source leaves us vulnerable to trackers, etc. With an open source OS and code, we have complete freedom and privacy, and are aware of where our data is being used.

Features:

4G LTE connectivity (A7670E)

2.8" Resistive Touch Display

Audio

Custom 3D printed chassis

Architecture:
Two ESP32-S3s are used(Dual MCU architecture). Both are integrated into their respective boards. One on the A7670E and one on the 2.8" screen. They  communicate via Serial(UART). The ESP32-S3 on the display handles graphics and UI, while the ESP32-S3 on the A7670E handles the calling logic. 

Assembly Instructions:

3D Print: Print the chassis using any material with gyroid infill.
Material suggested: ASA or PLA+(I suggest ASA for the better heat tolerance specs, but haven't used it since i use an ELEGOO Neptune 4)


Wiring: Built to be modular, just connect the 18650 battery to the A7670E board and connect the two boards through UART with wires. Also use the PCB file(2) above, it works like an expansion board if using PCB version.

Software: Flash the respective codes in /src to the two ESP32-S3s using the Arduino IDE. Please note that since it is a Dual MCU Architecture, you must flash the right code to the right MCU

Bill of Materials:


| Component | Cost(AED) | Cost(USD) | Link |
| --- | --- | --- | --- |
| Display Screen LCD TFT Module with ILI9341 Driver | 25.85 | 7.04 | https://ar.aliexpress.com/item/1005011623091430.html?spm=a2g0o.cart.0.0.5ee038da3unyvv&mp=1&pdp_npi=6%40dis%21USD%21USD+10.64%21USD+7.04%21%21USD+7.04%21%21%21%40212e37e817975077464731011e10de%2112000056084690575%21ct%21AE%216772046386%21%211%210%21&gatewayAdapt=glo2ara |
| LILYGO TTGO T-A7670E | 148.30 | 40.38 | https://ar.aliexpress.com/item/1005003036514769.html?spm=a2g0o.cart.0.0.250338daq9NHGo&mp=1&pdp_npi=6%40dis%21USD%21USD+43.98%21USD+40.38%21%21USD+40.38%21%21%21%40212e37e817975079459315984e10de%2112000046487292074%21ct%21AE%216772046386%21%211%210%21&gatewayAdapt=glo2ara|
| Electret Microphone | 0 | 0 | (already have) |
| 16GB Storage SD Card | 0 | 0 | (already have) |
| 3.7V 3200mAH Battery | 0 | 0 | (already have) |
| Total | 174.15 | 47.42 | NA |

(If you are trying to make this project, you can definitely change the parts as long as they are functional and good enough for the project.)
(I have made this project capable of running without my custom PCB, at first I will be building the version without a PCB. If you find the version with the PCB better, you can definitely use it. Just remember to replace the A7670E with this as it uses A7670E rather than SIM7670G: 

https://evelta.com/7semi-esp32-s3-ec200u-4g-lte-cat-1-wifi-bluetooth-gnss-iot-smart-modem/?sku=004-DC-10120&utm_campaign=PMax_7Semi_Brand&utm_source=google&utm_medium=cpc&utm_matchtype=&utm_term=&adgroupid=&gc_id=21448253640&h_ad_id=&gad_source=1&gad_campaignid=21448255362&gbraid=0AAAAADwtsXniiHdx4kQmTVuiIV6Tp6DU1&gclid=CjwKCAjwyuDTBhB-EiwANCQhLGBQXLIfmObVwrfRuaRKQDc5tHNnd7hCKBzqb87wfotB9UMXs5gdgRoCigwQAvD_BwE)
