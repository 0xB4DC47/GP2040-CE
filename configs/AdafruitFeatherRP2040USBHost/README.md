# GP2040-CE Configuration for Adafruit Feather RP2040 USB Host

![Adafruit Feather RP2040 USB Host](https://cdn-shop.adafruit.com/970x728/5723-00.jpg)

Configuration for the [Adafruit Feather RP2040 with USB Type A Host](https://www.adafruit.com/product/5723).

## Board Features

- RP2040 32-bit Cortex M0+ dual core @ 133 MHz
- 264 KB RAM, 8 MB SPI Flash
- USB Type C for programming and data
- **USB Type A connector for USB host capability** (D+ on GPIO 16, D- on GPIO 17)
- 5V Boost converter with enable on GPIO 18
- Onboard red LED on GPIO 13
- RGB NeoPixel on GPIO 21 (power control on GPIO 20)
- STEMMA QT / I2C connector on GPIO 2/3
- 21 GPIO pins total

## Pinout Diagram

```
                    Adafruit Feather RP2040 USB Host
                         GP2040-CE Wiring Guide

                          ┌─────────────────┐
                          │    [USB-A]      │  <- USB Host Port
                          │   USB HOST      │     (for auth dongles)
                          └────────┬────────┘
        ┌──────────────────────────┴──────────────────────────┐
        │  ┌────┐                                    ┌────┐   │
        │  │RST │                                    │USB-C   │
        │  └────┘        [  NeoPixel LED  ]          └────┘   │
        │                     (GPIO 21)                       │
        │   ( ) 3.3V                              BAT ( )     │
        │   ( ) AREF                              EN  ( )     │
        │   ( ) GND ←── ACTIVE LOW ACCENT ──→     USB ( )     │
        │                                                     │
        │   ○ A0/D26 ─── L3 (Left Stick)          3.3V  ○     │
        │   ○ A1/D27 ─── R3 (Right Stick)         GND   ○     │
        │   ○ A2/D28 ─── A1 (Home/PS)             D24 ──○─── S1 (Select)
        │   ○ A3/D29 ─── A2 (Capture)             D25 ──○─── S2 (Start)
        │                                                     │
        │   ○ D4  ────── UP                   SCK/D14 ──○─── R1
        │   ○ D5  ────── DOWN                  MO/D15 ──○─── L2
        │   ○ D6  ────── LEFT                     D19 ──○─── R2
        │   ○ D7  ────── RIGHT (Boot btn)                     │
        │   ○ MI/D8 ──── B1 (Cross/A)             D12 ──○─── L1
        │   ○ D9  ────── B2 (Circle/B)            D11 ──○─── B4 (Triangle/Y)
        │   ○ D10 ────── B3 (Square/X)            D10 ──○     │
        │                                                     │
        │   ○ TX/D0                           SCL/D3  ○ ──┐   │
        │   ○ RX/D1                           SDA/D2  ○ ──┼─ I2C Display
        │                                                 │   │
        │                                        STEMMA QT├───│
        │                                                     │
        └─────────────────────────────────────────────────────┘

        ○ = Button connection point (directly to GND for activation)
        All buttons are active-low (connect button between GPIO and GND)


    ┌──────────────────────────────────────────────────────────────┐
    │                      BUTTON WIRING                           │
    ├──────────────────────────────────────────────────────────────┤
    │                                                              │
    │   Button ──────┬────── GPIO Pin                              │
    │                │                                             │
    │               ─┴─                                            │
    │               GND                                            │
    │                                                              │
    │   Each button connects between its GPIO pin and GND.         │
    │   No external resistors needed (internal pull-ups used).     │
    │                                                              │
    └──────────────────────────────────────────────────────────────┘
```

## Wiring Summary

### D-Pad (directly on left header)
```
GPIO 4  → UP
GPIO 5  → DOWN
GPIO 6  → LEFT
GPIO 7  → RIGHT
```

### Face Buttons
```
GPIO 8  → B1 (Cross / A / K1)
GPIO 9  → B2 (Circle / B / K2)
GPIO 10 → B3 (Square / X / P1)
GPIO 11 → B4 (Triangle / Y / P2)
```

### Shoulder Buttons
```
GPIO 12 → L1 (L / LB / P4)
GPIO 14 → R1 (R / RB / P3)
GPIO 15 → L2 (ZL / LT / K4)
GPIO 19 → R2 (ZR / RT / K3)
```

### Start/Select & Extras
```
GPIO 24 → S1 (Select / Back / Coin)
GPIO 25 → S2 (Start / Plus)
GPIO 26 → L3 (Left Stick Click)
GPIO 27 → R3 (Right Stick Click)
GPIO 28 → A1 (Home / Guide / PS)
GPIO 29 → A2 (Capture)
```

### Ground Connections
Connect all button common wires to any **GND** pin on the board.

## Pin Mapping Table

| GP2040-CE | GPIO | Function | Notes |
|-----------|------|----------|-------|
| Up        | 4    | D-Pad Up | |
| Down      | 5    | D-Pad Down | |
| Left      | 6    | D-Pad Left | |
| Right     | 7    | D-Pad Right | Boot button |
| B1        | 8    | Cross/A/B | SPI MISO |
| B2        | 9    | Circle/B/A | |
| B3        | 10   | Square/X/Y | |
| B4        | 11   | Triangle/Y/X | |
| L1        | 12   | L/LB | |
| R1        | 14   | R/RB | SPI CLK |
| L2        | 15   | ZL/LT | SPI MOSI |
| R2        | 19   | ZR/RT | |
| S1        | 24   | Minus/Back/Select | |
| S2        | 25   | Plus/Start | |
| L3        | 26   | LS | ADC0 |
| R3        | 27   | RS | ADC1 |
| A1        | 28   | Home/Guide/PS | ADC2 |
| A2        | 29   | Capture | ADC3 |

## Reserved Pins

| GPIO | Function |
|------|----------|
| 0    | UART TX (Add-on) |
| 1    | UART RX (Add-on) |
| 2    | I2C SDA (Display/STEMMA QT) |
| 3    | I2C SCL (Display/STEMMA QT) |
| 13   | Onboard LED |
| 16   | USB Host D+ |
| 17   | USB Host D- |
| 18   | USB Host 5V Enable |
| 20   | NeoPixel Power |
| 21   | NeoPixel Data (LED Strip) |

## Features Enabled

- **I2C Display**: Enabled on GPIO 2/3 (I2C1) - connect via STEMMA QT
- **Board LED**: Uses onboard red LED on GPIO 13 as mode indicator
- **NeoPixel**: Onboard RGB NeoPixel on GPIO 21 available for player LEDs
- **Button Layout**: Stickless layout by default

## USB Host Port

The board includes a USB Type A connector for connecting USB devices. This uses PIO-based USB and is useful for:
- Connecting USB authentication devices (PS4/PS5/Xbox dongles)
- USB keyboard passthrough
- Other USB host applications

**Note**: The USB host port uses GPIO 16/17 via PIO, which is separate from the main USB-C port used for programming and gamepad functionality.

## Building

```bash
cmake -DGPIO_PIN_BOARDCONFIG=AdafruitFeatherRP2040USBHost ..
make
```

Or set the environment variable:

```bash
export GP2040_BOARDCONFIG=AdafruitFeatherRP2040USBHost
cmake ..
make
```

## Links

- [Product Page](https://www.adafruit.com/product/5723)
- [Adafruit Learning Guide](https://learn.adafruit.com/adafruit-feather-rp2040-with-usb-type-a-host)
- [Schematic/PCB Files](https://github.com/adafruit/Adafruit-Feather-RP2040-USB-Host-PCB)
