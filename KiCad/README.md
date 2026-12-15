# Electrical PCB Files

Both printed circuit boards (PCBs) are standard 2-layer boards with through-hole
components that are easily soldered by hand (or you can have the fab house
assemble the board for you). Both PCBs have two header rows to plug in the Pico;
while could solder the Pico directly inot the board, we prefer headers
so the Pico can be detached/replaced.

## Motor Controller

The 44-pin headers on the motor controller PCB accept the mating ribbon cable
connectors going to the TMC boards. The 10-pin header has metric pin spacings
(so does the corresponding ribbon cable and connectors) to match the spacing in
the RJ-45 connector.

## Remote Controller

The remote PCB has several imperial- and metric-spaced headers and a protection
diode. It also has solder jumpers that allows swapping of the TX and RX lines
(preconfigured for operation with the controller PCB, so no changes are
required).
