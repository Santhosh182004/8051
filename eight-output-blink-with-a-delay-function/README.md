# Eight-output blink with a delay function

[Repository index](../README.md)

Alternates the entire LED port between 0x00 and 0xFF with a shared software delay.

## Firmware and circuit

- **Target and tools** 8051 family, Keil µVision and C51 with Proteus 8.
- **IDE project** [8_LED_continous_using_function.uvproj](8_LED_continous_using_function.uvproj).
- **Firmware** [8_led_continous_using_function.c](8_led_continous_using_function.c).
- **Editable circuit** [8_LED_continously_using_function.pdsprj](8_LED_continously_using_function.pdsprj).
- **Parts identified in the schematic** AT89C51P, LED-BLUE, LED-BLUE(, LED-BLUEx.

| Firmware signal | MCU pin or port |
| --- | --- |
| `LED` | `P3` |

I/O references in the selected source include `P3`.

## Reproducing the exercise

Open [8_LED_continous_using_function.uvproj](8_LED_continous_using_function.uvproj) and inspect the selected translation unit, [8_led_continous_using_function.c](8_led_continous_using_function.c). Build the HEX locally, open the linked Proteus circuit and select the rebuilt HEX in the MCU’s Program File field. The behaviour described above comes from source inspection. This review did not rerun the circuit or test a physical board.
