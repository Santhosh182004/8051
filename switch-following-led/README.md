# Switch-following LED

[Repository index](../README.md)

Copies the digital level of the switch to the LED output. The supplied circuit images document alternative wiring.

## Firmware and circuit

- **Target and tools** 8051 family, Keil µVision and C51 with Proteus 8.
- **IDE project** [LED_OPERATION_BY_Switch.uvproj](LED_OPERATION_BY_Switch.uvproj).
- **Firmware** [led_switch.c](led_switch.c).
- **Editable circuit** [Led_switch.pdsprj](Led_switch.pdsprj).
- **Parts identified in the schematic** AT89C51, BUTTON, LED-ORANGE, PULLUP, RES .

| Firmware signal | MCU pin or port |
| --- | --- |
| `LED` | `P2.5` |
| `SW` | `P2.7` |

I/O references in the selected source include `P2`.

## Reproducing the exercise

Open [LED_OPERATION_BY_Switch.uvproj](LED_OPERATION_BY_Switch.uvproj) and inspect the selected translation unit, [led_switch.c](led_switch.c). Build the HEX locally, open the linked Proteus circuit and select the rebuilt HEX in the MCU’s Program File field. The behaviour described above comes from source inspection. This review did not rerun the circuit or test a physical board.

## Supplied circuit views

![led](led.png)

![Led switch](Led_switch.png)

![pull down resistor with switch](pull_down_resistor_with_switch.png)

