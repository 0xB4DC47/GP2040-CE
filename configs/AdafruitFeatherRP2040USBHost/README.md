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

    LEFT HEADER = Gameplay (D-pad + Face + Triggers)
    RIGHT HEADER = System (Select, Start, L3, R3, Home, Capture)

                             ┌─────────────────┐
                             │    [USB-A]      │  <- USB Host Port
                             │   USB HOST      │     (for auth dongles)
                             └────────┬────────┘
           ┌──────────────────────────┴──────────────────────────┐
           │  ┌────┐                                    ┌────┐   │
           │  │RST │       [  NeoPixel  ]               │USB-C   │
           │  └────┘         (GPIO 21)                  └────┘   │
           │                                                     │
           │         LEFT HEADER              RIGHT HEADER       │
           │        (Gameplay)                 (System)          │
           │                                                     │
           │   ( ) 3.3V                              GND   ( )   │
           │   ( ) AREF                              VBAT  ( )   │
           │   ( ) GND  ←─── Connect all ───→        EN   ( )   │
           │                 buttons to GND          VBUS  ( )   │
           │                                                     │
           │   ○ A0  ─── L1                    D13 ──○ (LED)     │
           │   ○ A1  ─── R1                    D12 ──○ (avail)  │
           │   ○ A2  ─── L2                    D11 ──○ (avail)  │
           │   ○ A3  ─── R2                    D10 ──○─── A2 (Capture)
           │   ○ D24 ─── B3 (Square)           D9  ──○─── A1 (Home)
           │   ○ D25 ─── B4 (Triangle)         D6  ──○─── R3
           │   ○ SCK ─── B1 (Cross)            D5  ──○─── L3
           │   ○ MO  ─── B2 (Circle)           SCL ──○─── S2 (Start)
           │   ○ MI  ─── RIGHT                 SDA ──○─── S1 (Select)
           │   ○ RX  ─── LEFT                               │
           │   ○ TX  ─── DOWN                               │
           │   ○ D4  ─── UP                                 │
           │                                                     │
           └─────────────────────────────────────────────────────┘

    ○ = Active button pin (directly connect to GND when pressed)
    All buttons wire: GPIO Pin ──[Button]── GND


    ┌──────────────────────────────────────────────────────────────┐
    │                      BUTTON WIRING                           │
    ├──────────────────────────────────────────────────────────────┤
    │                                                              │
    │   GPIO Pin ──────┬────── Button                              │
    │                  │                                           │
    │                 ─┴─                                          │
    │                 GND                                          │
    │                                                              │
    │   Each button connects between its GPIO pin and GND.         │
    │   No external resistors needed (internal pull-ups used).     │
    │                                                              │
    └──────────────────────────────────────────────────────────────┘
```

## Wiring Summary

### LEFT HEADER - Gameplay Buttons

#### D-Pad
| Pin Label | GPIO | Button |
|-----------|------|--------|
| D4        | 4    | UP     |
| TX        | 0    | DOWN   |
| RX        | 1    | LEFT   |
| MI (MISO) | 8    | RIGHT  |

#### Face Buttons
| Pin Label | GPIO | Button | PlayStation | Xbox | Switch |
|-----------|------|--------|-------------|------|--------|
| SCK       | 14   | B1     | Cross       | A    | B      |
| MO (MOSI) | 15   | B2     | Circle      | B    | A      |
| D24       | 24   | B3     | Square      | X    | Y      |
| D25       | 25   | B4     | Triangle    | Y    | X      |

#### Triggers/Shoulders
| Pin Label | GPIO | Button | PlayStation | Xbox | Switch |
|-----------|------|--------|-------------|------|--------|
| A0        | 26   | L1     | L1          | LB   | L      |
| A1        | 27   | R1     | R1          | RB   | R      |
| A2        | 28   | L2     | L2          | LT   | ZL     |
| A3        | 29   | R2     | R2          | RT   | ZR     |

### RIGHT HEADER - System Buttons

| Pin Label | GPIO | Button | PlayStation | Xbox    | Switch  |
|-----------|------|--------|-------------|---------|---------|
| SDA       | 2    | S1     | Select      | Back    | Minus   |
| SCL       | 3    | S2     | Start       | Start   | Plus    |
| D5        | 5    | L3     | L3          | LS      | LS      |
| D6        | 6    | R3     | R3          | RS      | RS      |
| D9        | 9    | A1     | PS          | Guide   | Home    |
| D10       | 10   | A2     | Touchpad    | Capture | Capture |
| D11       | 11   | -      | (available) |         |         |
| D12       | 12   | -      | (available) |         |         |

### Ground Connections
Connect all button common wires to any **GND** pin on the board.

## Reserved Pins (Do Not Use for Buttons)

| GPIO | Pin Label | Function |
|------|-----------|----------|
| 7    | BUTTON    | Boot button (on PCB, not header) |
| 11   | D11       | Available (unused) |
| 12   | D12       | Available (unused) |
| 13   | D13       | Onboard red LED |
| 16   | -         | USB Host D+ |
| 17   | -         | USB Host D- |
| 18   | -         | USB Host 5V Enable |
| 20   | -         | NeoPixel Power |
| 21   | -         | NeoPixel Data |

## Features Enabled

- **I2C Display**: Disabled (GPIO 2/3 used for Select/Start buttons)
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
cmake -DGP2040_BOARDCONFIG=AdafruitFeatherRP2040USBHost ..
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
