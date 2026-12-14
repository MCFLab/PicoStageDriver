# Bill of Materials

**Note: This version describes the first controller version that connects the Pico
controller board and the TMC boards with hand-soldered wires. This is a cheaper
and quicker approach, but the newer version uses custom PCBs and is much easier
to assemble!**  

Prices are approximate as of Nov 2025


## Motor Controller

| **Component** | **Number** | **Cost / unit** | **Source** | **Part number** | **Link** |
|----------|------|------|-------|--------|-------------------------------------|
| Microcontroller | 1 | \$5 | Raspberry Pi | Pico 2 | <https://www.raspberrypi.com/products/raspberry-pi-pico-2/> |
| TMC eval boards | 1-4 | \$68 | Analog Devices | TMC5240-EVAL | <https://www.analog.com/en/products/tmc5240.html> |
| Box | 1 | \$50 | Hammond | 1455U2801 | <https://www.newark.com/hammond/1455u2801/enclosure-multipurpose-extruded/dp/31AJ8269> |
| Power switch | 1 | \<\$1 | E-Switch | RA1113112R | <https://www.digikey.com/en/products/detail/e-switch/RA1113112R/3778055> |
| Power Jack | 1 | \$2 | MPD | EJ501B | <https://www.digikey.com/en/products/detail/mpd-memory-protection-devices/EJ501B/2439533> |
| Sub-D conn (female) | 1-4 | \<\$1 | various | A-DF 09 LL/Z | <https://www.digikey.com/en/products/detail/assmann-wsw-components/A-DF-09-LL-Z/5051922> |
| Sub-D conn (male) | 1-4 | \<\$1 | various | A-DS 09 LL/Z | <https://www.digikey.com/en/products/detail/assmann-wsw-components/A-DS-09-LL-Z/1241781> |
| Sub-D jack screws | 2-8 | \<\$1 | various | 4750-3 | <https://www.digikey.com/en/products/detail/raf-electronic-hardware/4750-3/7681452> |
| Protoboard | 1 | \$5 | Adafruit | 1609 | <https://www.adafruit.com/product/1609> |
| Headers for TMC board | 1-4 | \<\$1 | various | 10129381-950002BLF | <https://www.digikey.com/en/products/detail/amphenol-cs-fci/10129381-950002BLF/7916116> |
| RJ Jack | 1 | \$3 | Same Sky | CRJ068-1-SMT | <https://www.digikey.com/en/products/detail/same-sky-formerly-cui-devices/CRJ068-1-SMT/14322791> |
| Screw terminals | 2 | \$1 | Adels-Contact | 230/ 5 DS | <https://www.digikey.com/en/products/detail/adels-contact/230-5-DS/9998591> |
| 5-pin wire connectors (5-pack) | 1 | \$8 | Fielect |  | <https://www.amazon.com/dp/B0819PX1GY/> |
|  |  |  |  |  |  |

## Remote Controller

| **Component** | **Number** | **Cost / unit** | **Source** | **Part number** | **Link** |
|----------|------|-----|-------|--------|-------------------------------------|
| Microcontroller | 1 | \$5 | Raspberry Pi | Pico 2 | <https://www.raspberrypi.com/products/raspberry-pi-pico-2/> |
| Protoboard | 1 | \$5 | Adafruit | 1609 | <https://www.adafruit.com/product/1609> |
| RJ Jack | 1 | \$3 | Same Sky | CRJ068-1-SMT | <https://www.digikey.com/en/products/detail/same-sky-formerly-cui-devices/CRJ068-1-SMT/14322791> |
| Joystick | 1 | \$6 | Adafruit | 512 | <https://www.adafruit.com/product/512> |
| Rotary dial encoders | 1-4 | \$2 | various | KY-040 | <https://www.amazon.com/dp/B0D2TVTC75/> |
| Potentiometer | 1 | \$1 | various |  | <https://www.digikey.com/en/products/detail/tt-electronics-bi/P110KH1-0F15BR10K/2408866> |
| Knob for pot | 1 | \<\$1 | various |  | <https://www.digikey.com/en/products/detail/same-sky-formerly-cui-devices/SPK-016C/26004447> |
| Display | 1 | \$3 | various |  | <https://www.amazon.com/dp/B0BFD4X6YV/> |
| Protection diode | 1 | \<\$1 | various | 1N5817 | <https://www.digikey.com/en/products/detail/smc-diode-solutions/1N5817/21705460> |
|  |  |  |  |  |  |

## Various parts/supplies

For the assembly of the motor and remote controller, various small
electronics components and supplies are required, but these likely found
in any well-stocked electronics bench:

- Board spacers

- A selection of screws

- Wire of various gauges and colors

- Heat shrink tubing

- Small male and female headers

- LEDs

- Power supply: We used a spare laptop power supply, but this can
  readily be found at any electronics retailer for about \$10, depending
  on the voltage and current rating.

- Connector cable: We used a spare ethernet cord to connect the remote
  to the motor controller.

Because of the varied mounting holes for the joystick, rotary dial
encoders, and display, we decided to design and 3d-printed a custom
enclosure to house the components for the remote controller. We also
printed custom knobs for the rotary dial encoders.
