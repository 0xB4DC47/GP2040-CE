/*
 * SPDX-License-Identifier: MIT
 * SPDX-FileCopyrightText: Copyright (c) 2024 OpenStickCommunity (gp2040-ce.info)
 */

#ifndef ADAFRUIT_FEATHER_RP2040_USB_HOST_CONFIG_H_
#define ADAFRUIT_FEATHER_RP2040_USB_HOST_CONFIG_H_

#include "enums.pb.h"
#include "class/hid/hid.h"

#define BOARD_CONFIG_LABEL "Adafruit Feather RP2040 USB Host"

// Main pin mapping Configuration
// Pinout based on Adafruit Feather RP2040 with USB Type A Host
// https://www.adafruit.com/product/5723
//
// LEFT HEADER: Movement + Face Buttons + Triggers (active gameplay)
// RIGHT HEADER: System buttons (Select, Start, L3, R3, Home, Capture)
//
//                                                  // GP2040 | Xinput | Switch  | PS3/4/5  | Dinput | Arcade |
// --- LEFT HEADER (Gameplay) ---
#define GPIO_PIN_04 GpioAction::BUTTON_PRESS_UP     // UP     | UP     | UP      | UP       | UP     | UP     |
#define GPIO_PIN_00 GpioAction::BUTTON_PRESS_DOWN   // DOWN   | DOWN   | DOWN    | DOWN     | DOWN   | DOWN   |
#define GPIO_PIN_01 GpioAction::BUTTON_PRESS_LEFT   // LEFT   | LEFT   | LEFT    | LEFT     | LEFT   | LEFT   |
#define GPIO_PIN_08 GpioAction::BUTTON_PRESS_RIGHT  // RIGHT  | RIGHT  | RIGHT   | RIGHT    | RIGHT  | RIGHT  |
#define GPIO_PIN_14 GpioAction::BUTTON_PRESS_B1     // B1     | A      | B       | Cross    | 2      | K1     |
#define GPIO_PIN_15 GpioAction::BUTTON_PRESS_B2     // B2     | B      | A       | Circle   | 3      | K2     |
#define GPIO_PIN_24 GpioAction::BUTTON_PRESS_B3     // B3     | X      | Y       | Square   | 1      | P1     |
#define GPIO_PIN_25 GpioAction::BUTTON_PRESS_B4     // B4     | Y      | X       | Triangle | 4      | P2     |
#define GPIO_PIN_26 GpioAction::BUTTON_PRESS_L1     // L1     | LB     | L       | L1       | 5      | P4     |
#define GPIO_PIN_27 GpioAction::BUTTON_PRESS_R1     // R1     | RB     | R       | R1       | 6      | P3     |
#define GPIO_PIN_28 GpioAction::BUTTON_PRESS_L2     // L2     | LT     | ZL      | L2       | 7      | K4     |
#define GPIO_PIN_29 GpioAction::BUTTON_PRESS_R2     // R2     | RT     | ZR      | R2       | 8      | K3     |

// --- RIGHT HEADER (System) ---
#define GPIO_PIN_02 GpioAction::BUTTON_PRESS_S1     // S1     | Back   | Minus   | Select   | 9      | Coin   |
#define GPIO_PIN_03 GpioAction::BUTTON_PRESS_S2     // S2     | Start  | Plus    | Start    | 10     | Start  |
#define GPIO_PIN_05 GpioAction::BUTTON_PRESS_L3     // L3     | LS     | LS      | L3       | 11     | LS     |
#define GPIO_PIN_06 GpioAction::BUTTON_PRESS_R3     // R3     | RS     | RS      | R3       | 12     | RS     |
#define GPIO_PIN_09 GpioAction::BUTTON_PRESS_A1     // A1     | Guide  | Home    | PS       | 13     | ~      |
#define GPIO_PIN_10 GpioAction::BUTTON_PRESS_A2     // A2     | ~      | Capture | ~        | 14     | ~      |

// Setting GPIO pins to assigned by add-on or reserved
// GPIO 7: Boot button (directly on PCB, not on header)
// GPIO 11, 12: Available (directly adjacent to GND on right header)
// GPIO 13: Onboard red LED
// GPIO 16, 17: USB Host D+/D-
// GPIO 18: USB Host 5V boost enable
// GPIO 20: NeoPixel power control
// GPIO 21: NeoPixel data (used for player LEDs)
//
#define GPIO_PIN_11 GpioAction::NONE                // Available
#define GPIO_PIN_12 GpioAction::NONE                // Available
#define GPIO_PIN_07 GpioAction::NONE                // Boot button (on PCB)
#define GPIO_PIN_13 GpioAction::ASSIGNED_TO_ADDON   // Onboard LED
#define GPIO_PIN_16 GpioAction::NONE                // USB Host D+ - Reserved
#define GPIO_PIN_17 GpioAction::NONE                // USB Host D- - Reserved
#define GPIO_PIN_18 GpioAction::NONE                // USB Host 5V Enable - Reserved
#define GPIO_PIN_20 GpioAction::NONE                // NeoPixel Power - Reserved
#define GPIO_PIN_21 GpioAction::ASSIGNED_TO_ADDON   // NeoPixel Data

// Keyboard Mapping Configuration
//                                            // GP2040 | Xinput | Switch  | PS3/4/5  | Dinput | Arcade |
#define KEY_DPAD_UP     HID_KEY_ARROW_UP      // UP     | UP     | UP      | UP       | UP     | UP     |
#define KEY_DPAD_DOWN   HID_KEY_ARROW_DOWN    // DOWN   | DOWN   | DOWN    | DOWN     | DOWN   | DOWN   |
#define KEY_DPAD_RIGHT  HID_KEY_ARROW_RIGHT   // RIGHT  | RIGHT  | RIGHT   | RIGHT    | RIGHT  | RIGHT  |
#define KEY_DPAD_LEFT   HID_KEY_ARROW_LEFT    // LEFT   | LEFT   | LEFT    | LEFT     | LEFT   | LEFT   |
#define KEY_BUTTON_B1   HID_KEY_SHIFT_LEFT    // B1     | A      | B       | Cross    | 2      | K1     |
#define KEY_BUTTON_B2   HID_KEY_Z             // B2     | B      | A       | Circle   | 3      | K2     |
#define KEY_BUTTON_R2   HID_KEY_X             // R2     | RT     | ZR      | R2       | 8      | K3     |
#define KEY_BUTTON_L2   HID_KEY_V             // L2     | LT     | ZL      | L2       | 7      | K4     |
#define KEY_BUTTON_B3   HID_KEY_CONTROL_LEFT  // B3     | X      | Y       | Square   | 1      | P1     |
#define KEY_BUTTON_B4   HID_KEY_ALT_LEFT      // B4     | Y      | X       | Triangle | 4      | P2     |
#define KEY_BUTTON_R1   HID_KEY_SPACE         // R1     | RB     | R       | R1       | 6      | P3     |
#define KEY_BUTTON_L1   HID_KEY_C             // L1     | LB     | L       | L1       | 5      | P4     |
#define KEY_BUTTON_S1   HID_KEY_5             // S1     | Back   | Minus   | Select   | 9      | Coin   |
#define KEY_BUTTON_S2   HID_KEY_1             // S2     | Start  | Plus    | Start    | 10     | Start  |
#define KEY_BUTTON_L3   HID_KEY_EQUAL         // L3     | LS     | LS      | L3       | 11     | LS     |
#define KEY_BUTTON_R3   HID_KEY_MINUS         // R3     | RS     | RS      | R3       | 12     | RS     |
#define KEY_BUTTON_A1   HID_KEY_9             // A1     | Guide  | Home    | PS       | 13     | ~      |
#define KEY_BUTTON_A2   HID_KEY_F2            // A2     | ~      | Capture | ~        | 14     | ~      |
#define KEY_BUTTON_FN   -1                    // Hotkey Function                                        |

// Board LED Configuration (GPIO 13 onboard red LED)
#define BOARD_LED_ENABLED 1
#define BOARD_LED_TYPE ON_BOARD_LED_MODE_MODE_INDICATOR

// Turbo Configuration (no dedicated turbo button, but LED uses GPIO 13)
#define TURBO_ENABLED 0

// NeoPixel LED Configuration (onboard NeoPixel on GPIO 21)
// Power is controlled via GPIO 20 (active high)
#define BOARD_LEDS_PIN 21
#define LED_BRIGHTNESS_MAXIMUM 50
#define LED_BRIGHTNESS_STEPS 5
#define LED_FORMAT LED_FORMAT_GRB
#define LEDS_PER_PIXEL 1

// I2C Display Configuration
// Note: GPIO 2/3 (STEMMA QT) are used for S1/S2 buttons in this config
// Display is disabled by default - reconfigure pins if display is needed
#define HAS_I2C_DISPLAY 0

// Button Layout
#define BUTTON_LAYOUT BUTTON_LAYOUT_STICKLESS
#define BUTTON_LAYOUT_RIGHT BUTTON_LAYOUT_STICKLESSB

// USB Peripheral Configuration for authentication passthrough
// This board has a built-in USB Type A host port for connecting auth devices
// D+ on GPIO 16, D- on GPIO 17, controlled by PIO USB
// Note: The built-in USB-A uses PIO, not the USB peripheral pins
// USB peripheral passthrough is not available on this board since PIO USB is used for host

#endif
