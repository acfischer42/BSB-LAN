---
description: VS Code and arduino-cli quickstart for flashing BSB-LAN on ESP-WROOM-32.
# applyTo: '**' # optional: enable globally for this repository
---
Use these instructions when working with BSB-LAN firmware upload tasks in VS Code without Arduino IDE.

## Hardware/profile used

- Chip/module: **ESP-WROOM-32**
- Board profile (FQBN): `esp32:esp32:esp32` (ESP32 Dev Module)
- Typical USB serial port on Linux: `/dev/ttyUSB0`
- Required partition scheme for BSB-LAN on ESP32: `min_spiffs`

## One-time setup

```bash
arduino-cli core update-index
arduino-cli core install esp32:esp32
```

## Project configuration

1. Open `BSB_LAN/BSB_LAN_config.h`.
2. For ESP-WROOM-32 Wi-Fi operation, ensure:
	- `uint8_t network_type = WLAN;`
3. Set your Wi-Fi credentials:
	- `char wifi_ssid[32] = "...";`
	- `char wifi_pass[64] = "...";`

## Standard flash workflow (VS Code terminal)

From repository root:

```bash
cd BSB_LAN
arduino-cli board list
arduino-cli compile --fqbn esp32:esp32:esp32 --board-options PartitionScheme=min_spiffs .
arduino-cli upload -p /dev/ttyUSB0 --fqbn esp32:esp32:esp32 .
arduino-cli monitor -p /dev/ttyUSB0 -c baudrate=115200
```

If your board appears on another port, replace `/dev/ttyUSB0` accordingly.

## Validation checklist

- Compile completes without fatal errors.
- Firmware fits into flash (memory summary shown).
- Upload ends with `Hard resetting via RTS pin...`.
- Serial monitor shows startup output (for example `Ping!`).

## Getting device IP

- Reset the ESP32 (`EN/RESET`) while monitor is open to print fresh startup logs.
- Or check router DHCP leases.
- Try `http://bsb-lan.local` if mDNS is available on your network.

## Troubleshooting quick fixes

- Upload fails to connect:
  1. Start upload.
  2. Hold **BOOT**.
  3. Release **BOOT** when flashing starts.
- Port busy/changed: rerun `arduino-cli board list` and use the current port.
- Wrong partition chosen: recompile with `--board-options PartitionScheme=min_spiffs`.