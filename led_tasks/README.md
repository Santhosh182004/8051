# Single LED software timing

[Repository index](../README.md)

Toggles a single output and uses a 50000-iteration delay between transitions.

## Firmware and circuit

- **Target and tools** 8051 family, Keil µVision and C51 with Proteus 8.
- **IDE project** [LED_ON_USing_function.uvproj](LED_ON_USing_function.uvproj).
- **Firmware** [led.c](led.c).
- **Editable circuit** [led_on.pdsprj](led_on.pdsprj).
- **Parts identified in the schematic** AT89C51P, LED-RED.

| Firmware signal | MCU pin or port |
| --- | --- |
| `LED` | `P3.7` |

I/O references in the selected source include `P3`.

## Reproducing the exercise

Open [LED_ON_USing_function.uvproj](LED_ON_USing_function.uvproj) and inspect the selected translation unit, [led.c](led.c). Build the HEX locally, open the linked Proteus circuit and select the rebuilt HEX in the MCU’s Program File field. The behaviour described above comes from source inspection. This review did not rerun the circuit or test a physical board.
