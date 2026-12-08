# Pull-down switch input

[Repository index](../README.md)

Sets the LED output high while the input reads high and clears it when the input returns low.

## Firmware and circuit

- **Target and tools** 8051 family, Keil µVision and C51 with Proteus 8.
- **IDE project** [pull_down_resistor.uvproj](pull_down_resistor.uvproj).
- **Firmware** [pull_down_resistor.c](pull_down_resistor.c).
- **Editable circuit** [Pull_down_resistor.pdsprj](Pull_down_resistor.pdsprj).
- **Parts identified in the schematic** AT89C51 , LED-WHITEh, PULLDOWNp, SWITCH.

| Firmware signal | MCU pin or port |
| --- | --- |
| `LED` | `P2.5` |
| `SW` | `P2.7` |

I/O references in the selected source include `P2`.

## Reproducing the exercise

Open [pull_down_resistor.uvproj](pull_down_resistor.uvproj) and inspect the selected translation unit, [pull_down_resistor.c](pull_down_resistor.c). Build the HEX locally, open the linked Proteus circuit and select the rebuilt HEX in the MCU’s Program File field. The behaviour described above comes from source inspection. This review did not rerun the circuit or test a physical board.

## Engineering notes

- The Keil project source list was repaired to select the C file in this folder.
