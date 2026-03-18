# Bare minimum setup (ESP32 module + TTL converter)

### Prerequisites:
1) installed USB driver for serial converter:
"CP210x VCP Windows"
https://www.silabs.com/software-and-tools/usb-to-uart-bridge-vcp-drivers?tab=downloads

---

### Modules:
- WT32-ETH01
https://pl.aliexpress.com/item/1005006900909314.html
- CP2101 (type-c version)
https://pl.aliexpress.com/item/1005006742102516.html

---

### Connections:

| <b>CP2101</b> | <b>WT32-ETH01</b> |
|---------------|-------------------|
|      3V3      |        -          |
|      DTR      |        -          |
|      RXI      |   TX0 (GPIO_0)    |
|      TXD      |   RX0 (GPIO_3)    |
|      GND      |       GND         |
|      +5V      |       5V          |


Connect also (on WT32-ETH01 only from-to):

|     |      |                 |
|  -  |   -  |        -        |
| GND |  EN  |  <- RST button  |
| GND | IO_0 | <- FLASH button |


| <b>SH1107</b> | <b>WT32-ETH01</b> |
|---------------|-------------------|
|      5V       |        5V         |
|      GND      |        GND        |
|      SCL      |   GPIO_14         |
|      SDA      |   GPIO_15         |


---

### Flashing new firmware

To flash firmware:
1. Connect IO_0 to GND (flash mode)
2. Reset module EN to GND (reset) by briefly connecting

---

### Running program

To run in normal mode:
1. Disconnect IO_0 (leave floating pin)
2. Reset module EN to GND by briefly connecting