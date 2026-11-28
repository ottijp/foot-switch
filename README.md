# foot switch

![completed form](docs/footswitch.jpg)

Foot switch for switching 2 tracks in GarageBand.

This switch inputs down/up arrow key repeatedly as HID USB device.
I use this for switching 2 tracks in GarageBand as effector switcher.

![GarageBand](docs/garageband.png)

## schematic

![schematic](docs/schematic.png)

## Parts List

| ID  | name        | product name |
|:----|:------------|:-------------|
| IC1 | Pro Micro   | ATmega32U4   |
| S1  | Foot Switch | FS-01        |

A USB Type-C cable is also required.

The label on the bottom of the FS-01 shows its specifications and wiring diagram:

![fs-01 spec](docs/fs01.jpg)

## Writing Firmware

### Setup

```sh
brew install arduino-cli
arduino-cli version

arduino-cli config init
arduino-cli core update-index
arduino-cli core install arduino:avr
arduino-cli lib install Keyboard
```

### Build

```sh
arduino-cli compile --fqbn arduino:avr:leonardo --output-dir ./build .
```

### Write (after connecting board to host machine)

```sh
# find your device name to write to
arduino-cli board list
arduino-cli upload --fqbn arduino:avr:leonardo --port /dev/<your-device-name> .
```
