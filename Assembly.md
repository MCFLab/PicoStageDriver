# Assembly

## Motor controller

### Controller board assembly

1. Have the board manufactured from a board fabrication company, such
   as JLCPCB, PCBWay, or AdvancedPCB (or any of the many other
   options). The required Gerber files (or the KICAD files if you want
   to make some changes) are in the repository.  

   <img
     src="media/Controller Schematic.png"
     alt="Schematic of the controller PCB"
     style="background-color: #ffffff"
    />

1. Solder in

   - the push button switch,

   - the 1kΩ resistor,

   - the 44-pin connectors to connect the TMC boards (the connectors
      are keyed, so make sure to line up pin 1 on the connector, marked
      by a small arrow, with pin 1 on the board, marked by a small dot),

   - the 10-pin connector for the remote (also keyed),

   - the 2-pin and 3-pin male headers for the LED and the voltage
      select, and

   - the two 20-pin female headers for the Pico.

   <img
     src="media/Controller PCB.png"
     style="width:50%"
     alt="3D model of the controller PCB"
    />

### Enclosure preparation

1. We provide CAD files to cut the holes in the front and back panel
   with an automated tool (e.g. a waterjet or CNC mill), but hand tools
   (e.g. Dremel tool or hand saw) will work. Cut out the holes for the
   components in these panels. Note that the provided files are
   designed for two 9-pin Sub-D connectors for each channel (one for
   the motor, one for the encoder and limit switches). Adapt this if
   you have different connectors.

   <img
     src="media/Controller Panel Cutouts.jpg"
     style="width:50%; border: 10px solid #ffffff"
     alt="Controller panel cutouts"
    />

1. Lay out the TMC boards and the controller PCB in the box. Make sure
   to line up the access hole for the Pico USB and remember that the
   USB cable goes through the front panel to the Pico, so mount the
   Pico near the front. Also, leave room for the screw connectors
   (power and motor) of the TMC boards.  

   <img
     src="media/Controller Layout.jpg"
     style="border: 10px solid #ffffff;"
     alt="Layout of the boards in the controller enclosure"
    />

1. Mark the mounting holes, drill them, and attach the board spacers
   from the bottom (either 4-40 or M3 threaded spacers). Use a spacer
   height of ¼” for the Pico to line up the hole for the USB access
   port and about ¾” for the TMC boards to provide enough clearance for
   the ribbon cable connector (it connects from the bottom). Drill an
   extra hole for the GND-to-case connection.

1. Attach rubber pads to the bottom of the enclosure to provide
   clearance for the screw heads and to prevent sliding.

1. Insert the Pico in the controller PCB and mount the PCB in the box,
   but do not mount the TMC boards on the spacers yet (it is easier to
   connect the ribbon cable connectors first, see below).

### Power and motor layer

1. Prepare the motor cables from the TMC boards to the motor connectors
   on the back of the box. As connectors we used female sub-D
   connectors, but that depends on your stages/cables. Use wires that
   can carry the motor current (we used 20 gauge stranded). Twist the
   A1 and A2 wires and the B1 and B2 wires, solder one side to the
   motor connector in the back of the box. Cut to length, mount the
   connector, and route the cable in the box. The other ends of the
   cables are attached to the screw connectors of the TMC boards. Make
   sure the pinouts match!

   <img
     src="media/Controller Layout Power.jpg"
     style="border: 10px solid #ffffff"
     alt="Layout of the power layer in the controller enclosure"
    />

1. Mount the RJ-45 jack, the power jack (barrel connector), and the
   power switch. Route the +V~M~ cable (we used 18 AWG wire) from the
   power jack to the switch (we used flat terminal connectors for the
   switch) and from there to the terminal strip. Route the GND cable to
   the terminal strip and to the case for protection / shielding (we
   use a wire lug in the spare hole in the bottom of the enclosure).

1. One (thin) +V~M~/GND wire pair goes to the power led in the front.
   Use a resistor in series to limit the current. The resistor value
   depends on the supply voltage – we used a 4.7 kΩ resistor for our
   16 V supply. Mount the LED (we used a mounting ring but still had to
   glue that in place).

1. Run a pair of twisted +V~M~/GND wires to each of the TMC boards. We
   ran the supply wires under the boards for convenience. The
   connectors on the board are screw connectors.

1. Measure the required length of 44-conductor, 0.05”-pitch ribbon
   cable from the connectors of the Pico PCB and TMC boards. Note that
   the ribbon cable needs some twisting to accommodate the routing.
   Attach the ribbon cable connector in the correct orientation (pin 1
   is marked on the connector and often marked on the cable). Choose
   the insertion direction that works best for the routing. A vice can
   ease attaching the ribbon cable connectors.

1. Insert the double-sided, double-row, 44-pin male header strip into
   one of the ribbon cable connectors, converting the female into a
   male connector type. Connect the (now male) ribbon cable connector
   to the female TMC board connector **from the bottom side**
   (important!) in order to match the pin numbering (see image).
   Careful: this connector is not keyed, so check the pin orientation
   on the TMC datasheet.

1. Attach the other end of the ribbon cables to the connectors on the
   Pico.

1. Secure the TMC boards to the spacers.

   <table>
     <tr>
       <td colspan="2">
         <img src="media/Contoller Pic Power Layer.jpg"
              alt="Image of the power layer in the controller enclosure"
         />
       </td>
     </tr>
     <tr>
       <td>
         <img
           src="media/Contoller Pic Terminal Strips.jpg"
           alt="Image of the terminal strips"
         />
       </td>
       <td>
         <img
           src="media/Contoller Pic TMC Connector.jpg"
           alt="Image of the TMC connectors"
         />
       </td>
     </tr>
   </table>

### Control layer

1. Prepare the cables from the TMC board to the encoder / limit switch
   connectors on the back of the box (we used male sub-D connectors,
   but that depends on your stages/cables). For the TMC connector side,
   we used prefabricated 5-pin / 2-pin Dupont connector cables, but a
   row of female headers will work. Solder the other end of the cables
   into the sub-D connector. Double-check the pinouts!  

   <img
     src="media/Controller TMC Encoder Connectors.jpg"
     style="width:50%"
     alt="Picture of the TMC encoder connectors"
    />

1. For each axis, determine the operating voltage of the encoder (if
   used) on your stage. On the Pico board, put a jumper on the voltage
   select header to select the appropriate voltage (V~dig~ is either
   3.3V or 5V).  

   <img
     src="media/Controller Board Jumpers.jpg"
     style="width:50%"
     alt="Picture of the jumpers on the controller PCB"
    />

1. Measure the required length of 10-conductor, 1 mm-pitch ribbon cable
   from the connector of the Pico PCB and RJ-45 jack. Attach the ribbon
   cable connector in the correct orientation (pin 1 is marked on the
   connector and often marked on the cable). Choose the insertion
   direction that works best for the routing. A vice can ease attaching
   the ribbon cable connectors.

1. Insert one end of the cable into the pin connector of the RJ-45
   jack. Careful: this connector is not keyed, so check the pin
   orientation (see image).

   <table  style="width: 50%;">
     <tr>
       <td  style="width: 50%;">
         <img
           src="media/RJ-45 Pinout.jpg"
           alt="Pinout of the RJ-45 connector"
         />
       </td>
       <td   style="width: 50%;">
         <img
           src="media/RJ-45 Wire Labels.png"
           alt="Assignment of the RJ-45 pins"
         />
       </td>
     </tr>
   </table>

1. Attach the other end of the ribbon cable to the connector on the
    Pico.

1. Mount the Pico LED in the front panel (we used a mounting ring but
   still had to glue that in place). Route a cable pair from the LED to
   the LED connector on the Pico.

1. If required (for very large motors) you can install a brake resistor
   (see TMC datasheet). **Careful**: At some point during software
   debugging of the SPI communication, the TMC chips ended up in a mode
   that continually activated the overvoltage transistor (visible by
   the red LED on the TMC board). This seriously overheated the brake
   resistor! This should no longer occur, but for our size motors we do
   not need break resistors, and we ended up not installing them.  

   <img
     src="media/Controller TMC Break Resistor.jpg"
     style="width:30%"
     alt="Ilustration of the TMC board brake resistor"
    />

<img
    src="media/Controller Pic All.jpg"
    alt="Picture of the completed controller enclosure"
/>

Congratulations, you concluded the motor control assembly! We recommend
operating the controller for a while without lid (see our comment on the
brake resistor!) so you can monitor the boards visually. Also, initially
you will need access to the default load button on the Pico board (see
Initialization section below).

## Remote controller

### Remote board assembly

1. Have the board manufactured from a board fabrication company, such
   as JLCPCB, PCBWay, or AdvancedPCB (or any of the many other
   options). The required Gerber files (or the KICAD files if you want
   to make some changes) are in the repository.  

   <img
     src="media/Remote Schematic.png"
     alt="Schematic of the remote PCB"
     style="background-color: #ffffff"
    />

1. Solder in

   - the protection diode,

   - the 10-pin connector for the cable to the RJ-45 jack (the
     connector is keyed, so make sure to line up pin 1 on the
     connector, marked by a small arrow, with pin 1 on the board,
     marked by a small dot),

   - the male headers for the encoders, joystick, display, and
     potentiometers,

   - optionally, a row of female header for expansion purposes (not
     needed here), and

   - the two 20-pin female headers for the Pico.

   <img
     src="media/Remote PCB.png"
     style="width:50%"
     alt="3D model of the remote PCB"
    />

### Component connections

1. Use the 5-pin Dupont connector wires to connect the following
   devices to the remote PCB. Double-check the pin outs of these
   components - the wires in the connectors can be rearranged to match
   the desired pinouts.

   - 4 encoders

   - 1 joystick

   - 1 display (only uses 4 of the 5 wires)

1. Solder the bare ends of a 3-pin connector wire to the potentiometer
   (center tap is the center pin). Note that to change the direction of
   the sensitivity pot (clockwise/anticlockwise), rotate the connector
   180 degrees, which swaps the GND and 3.3V pins.

1. Prepare the RJ-45 jack ribbon cable and attach (see description in
   the controller section above). The TX/RX assignment is preconfigured
   with the solder jumper on the board and should not need changes.

1. Mount the RJ-45 jack with the included hardware, and the display and
   the joystick with short \#2 self-tapping screws. Mount the encoders,
   and the potentiometer in the holes with the nuts provided.  

   <img
     src="media/Remote Wiring.jpg"
     alt="Wiring of the remote"
    />

1. Attach the bottom and attach the pot knob.

1. 3D-print the encoder knobs (or use other ones) and attach then to
   the encoders.  

   <img
     src="media/Remote Top View.jpg"
     style="width:60%"
     alt="Top view of the remote"
    />

Congratulations, you concluded the remote controller assembly! You can
now attach it to the motor controller via a standard ethernet cable. You
can connect the remote controller to a USB port for debugging, but that
is optional (by default, serial debug output is disabled). During normal
operation it is powered from the motor controller (no extra
configuration required).

## Initialization/Setup

The parameters for the motor, encoders, limit switches, etc. are saved
in a section of the flash memory on the controller Pico, to be loaded
during boot. After flashing the Pico, there is no useful information
contained in the parameter section, hence the parameter section must be
initialized to a known state during the first boot after flashing. To do
this, hold down the default config push button on the Pico controller
board for a few seconds during boot (e.g. when plugging in the
controller to a USB port). This loads a set of default parameters for
each axis, defined in
“Software/Pico/Controller/StageDriverController/DefaultParams.h”. The
default set is safe for any attached motor (currents are not enabled)
but will also not move any motors. For each axis, a calibration needs to
be performed (see the Calibration section). Once the calibration is
complete, the parameters should be saved to flash memory by issuing the
command SPC_SAFL (SAve the configuration to FLash memory). These values
will then be loaded during the next boot.
