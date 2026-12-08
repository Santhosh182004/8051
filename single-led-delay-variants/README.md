# Single LED delay variants

[Repository index](../README.md)

Contains two implementations of the same blink exercise, one with inline delay loops and one with a delay function.

## Firmware and circuit

- **Target and tools** 8051 family, Keil µVision and C51 with Proteus 8.
- **IDE project** [led.uvproj](led.uvproj).
- **Firmware** [led.c](led.c), [led_on_off_using_function.c](led_on_off_using_function.c).
- **Editable circuit** [demo.pdsprj](demo.pdsprj), [demo_LED.pdsprj](demo_LED.pdsprj).
- **Parts identified in the schematic** AT89C51 , LED-RED.

| Firmware signal | MCU pin or port |
| --- | --- |
| `LED` | `P2.5` |

I/O references in the selected source include `P2`.

## Reproducing the exercise

Open [led.uvproj](led.uvproj) and inspect the selected translation unit, [led.c](led.c). Build the HEX locally, open the linked Proteus circuit and select the rebuilt HEX in the MCU’s Program File field. The behaviour described above comes from source inspection. This review did not rerun the circuit or test a physical board.

## Supplied circuit views

![demo](demo.png)

