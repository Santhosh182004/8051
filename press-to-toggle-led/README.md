# Press-to-toggle LED

[Repository index](../README.md)

Inverts a stored state on each active-low press and waits for release before accepting another event.

## Firmware and circuit

- **Target and tools** 8051 family, Keil µVision and C51 with Proteus 8.
- **IDE project** [LED_Toggle.uvproj](LED_Toggle.uvproj).
- **Firmware** [LED_toggle.c](LED_toggle.c).
- **Editable circuit** [LED_toggle.pdsprj](LED_toggle.pdsprj).
- **Parts identified in the schematic** AT89C51P, BUTTON, LED-YELLOW, PULLUPp.

| Firmware signal | MCU pin or port |
| --- | --- |
| `LED` | `P2.5` |
| `SW` | `P2.7` |

I/O references in the selected source include `P2`.

## Reproducing the exercise

Open [LED_Toggle.uvproj](LED_Toggle.uvproj) and inspect the selected translation unit, [LED_toggle.c](LED_toggle.c). Build the HEX locally, open the linked Proteus circuit and select the rebuilt HEX in the MCU’s Program File field. The behaviour described above comes from source inspection. This review did not rerun the circuit or test a physical board.
