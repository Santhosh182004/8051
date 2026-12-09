# Independent switch inputs

[Repository index](../README.md)

Each active-low switch controls one LED independently. Hold both switches to request both outputs.

## Firmware and circuit

- **Target and tools** 8051 family, Keil µVision and C51 with Proteus 8.
- **IDE project** [2_switch_2_led.uvproj](2_switch_2_led.uvproj).
- **Firmware** [2_Switch_2_LED_blinking.c](2_Switch_2_LED_blinking.c).
- **Editable circuit** [2_Switch_2_LED.pdsprj](2_Switch_2_LED.pdsprj).
- **Parts identified in the schematic** AT89C51 , BUTTON, LED-GREENXks.

| Firmware signal | MCU pin or port |
| --- | --- |
| `LED1` | `P2.1` |
| `SW1` | `P2.3` |
| `LED2` | `P2.5` |
| `SW2` | `P2.7` |

I/O references in the selected source include `P2`.

## Reproducing the exercise

Open [2_switch_2_led.uvproj](2_switch_2_led.uvproj) and inspect the selected translation unit, [2_Switch_2_LED_blinking.c](2_Switch_2_LED_blinking.c). Build the HEX locally, open the linked Proteus circuit and select the rebuilt HEX in the MCU’s Program File field. The behaviour described above comes from source inspection. This review did not rerun the circuit or test a physical board.
