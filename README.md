# nodi-firmware

Firmware for the Semtronik **Nodi** devices: an ESP32-S3 base board with a
touch screen and a battery, and an interface module that makes it a
product.

Part of the Semtronik Nodi project — product, hardware and protocol:
[github.com/semtronik/nodi](https://github.com/semtronik/nodi).

## Products

| App | Device | |
|---|---|---|
| [`apps/nodi-lr`](apps/nodi-lr/) | **Nodi-LR** | LoRa P2P field tool: receives and sends frames, logs every one to flash, shows the session's figures |

Nodi Studio, the desktop app, drives the device over USB and reads its
recordings back.

## Layout

```
apps/<name>/      one ESP-IDF project per binary
components/       shared code, nothing flashable on its own
  nodi-core-board/    pin map, core I2C, RTC
  nodi-core-power/    fuel gauge, charge state, power latch
  nodi-core-app/      clock, event log, preferences, USB, protocol
  nodi-core-ui/       display and touch drivers, UI grammar, fonts
  nodi-core-screens/  the screens every app shares
  nodi-mod-lr/        the LoRa interface module
tools/            recording download and analysis, screenshots, releases
```

## Build

ESP-IDF **v6.1**. From the app's directory:

```
cd apps/nodi-lr
idf.py build
idf.py -p <port> flash monitor
```

A board that has never carried this firmware needs its flash erased
first; see [`apps/nodi-lr/README.md`](apps/nodi-lr/README.md), which also
covers versioning and releases.

## Flashing a release

Each release attaches the application image and its SHA-256. On a board
that already has its bootloader and partition table:

```
esptool --chip esp32s3 --port <port> write-flash 0x10000 nodi-lr-v<version>.bin
```

Or from Nodi Studio, over USB.

## Protocol

The USB protocol and the recording format are specified in the `nodi`
repository: `protocol/v1/protocol.md` and `protocol/v1/recording.md`.

## Licence

The firmware is released under the **GNU General Public License v3.0**
— see [LICENSE](LICENSE). The hardware is under CERN-OHL-S v2, in
`nodi-hardware`.

Third-party parts:

- **LVGL** — MIT, fetched by the ESP-IDF component manager.
- **cJSON** — MIT, fetched by the ESP-IDF component manager.
- **Montserrat** — SIL Open Font License 1.1, converted into
  `components/nodi-core-ui/src/fonts/nodi_font_*.c`.
- **Font Awesome Free** — glyphs under SIL Open Font License 1.1, merged
  into the same font files for LVGL's symbols.
- **Material Icons** — Apache License 2.0, in
  `components/nodi-core-ui/src/fonts/nodi_icons_20.c`.
- **ST7789 panel driver** — Espressif, Apache License 2.0, adapted from
  ESP-IDF in `components/nodi-core-ui/src/st7789t/`.
