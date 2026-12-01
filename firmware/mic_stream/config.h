// Pins and constants of the microphone board. Wi-Fi and the PC address are NOT here: tools/set_wifi.py writes them to the board.
#pragma once

const int PIN_BCLK = 26, PIN_WS = 25, PIN_DIN = 33;          // microphone
const int PIN_OUT_BCLK = 21, PIN_OUT_LRC = 19, PIN_OUT_DIN = 22;   // speaker amplifier
const int PIN_BTN_REC = 27, PIN_BTN_PLAY = 13;
const int PIN_LED_REC = 4, PIN_LED_NEW = 18, PIN_LED_BOARD = 2;
const int PIN_AMP_SD = 23;                                   // MAX98357A SD: LOW = amplifier off (no hiss in silence); unconnected SD keeps it always on
const int PIN_BATT = 34;                                     // 18650 through a 100k/100k divider; ADC1 only, ADC2 stops working with Wi-Fi on
const float BATT_DIVIDER = 2.0f;
const int RATE = 16000;
const bool MIC_OPUS = true;                                  // microphone in Opus (16 kbit/s) instead of IMA ADPCM (64 kbit/s)
const int OPUS_BITRATE = 16000, OPUS_COMPLEXITY = 2;         // complexity 0..10: CPU time against quality; see opusMaxUs in the telemetry
const float MIC_HIGHPASS_HZ = 120;                           // cuts the microphone's DC offset and hum before ADPCM
const float PLAY_VOLUME = 1.0f;                              // software volume of the speaker, 0..1

// BLE status for the PWA (not finished). OFF: the standard Arduino BLE library (Bluedroid) makes the firmware 1.70 MB,
// the OTA slot of the default partition table is 1.31 MB. To turn it on: use NimBLE-Arduino (about +150 KB) or a larger partition scheme
// (needs one USB flash). The same UUIDs must go into the PWA.
#define BLE_STATUS_ENABLED 0
#define BLE_SERVICE_UUID  "6e8c0001-5b1a-4d2e-9a3f-0a1b2c3d4e5f"
#define BLE_STATUS_UUID   "6e8c0002-5b1a-4d2e-9a3f-0a1b2c3d4e5f"
#define BLE_FIRMWARE_UUID "6e8c0003-5b1a-4d2e-9a3f-0a1b2c3d4e5f"

// Power. The Wi-Fi radio is the biggest consumer (about 100 mA while listening), the CPU comes second.
const int CPU_MHZ = 80;                                      // 80 is the lowest speed Wi-Fi allows; 16 kHz audio does not need more
const bool WIFI_MODEM_SLEEP = false;                         // true: the radio sleeps between router beacons (saves tens of mA), but the router
                                                             // holds packets up to ~100-300 ms, so the "start recording" command arrives later.
                                                             // false: radio always on (the setting used so far)
