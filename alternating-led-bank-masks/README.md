# Alternating LED bank masks

[Repository index](../README.md)

Each active-low press toggles the port pattern between 0x55 and 0xAA. The program waits for release before reading another press.

## Firmware and circuit

- **Target and tools** 8051 family, Keil µVision and C51 with Proteus 8.
- **IDE project** [LED_ODD_EVEN.uvproj](LED_ODD_EVEN.uvproj).
- **Firmware** [LED_ODD_EVEN.c](LED_ODD_EVEN.c).
- **Editable circuit** [LED_ODD_EVEN.pdsprj](LED_ODD_EVEN.pdsprj).
- **Parts identified in the schematic** AT89C51, BUTTON, LED-BLUE, LED-BLUEh, PULLUP.

| Firmware signal | MCU pin or port |
| --- | --- |
| `SW` | `P3.0` |
| `LED` | `P2` |

I/O references in the selected source include `P2`, `P3`.

## Reproducing the exercise

Open [LED_ODD_EVEN.uvproj](LED_ODD_EVEN.uvproj) and inspect the selected translation unit, [LED_ODD_EVEN.c](LED_ODD_EVEN.c). Build the HEX locally, open the linked Proteus circuit and select the rebuilt HEX in the MCU’s Program File field. The behaviour described above comes from source inspection. This review did not rerun the circuit or test a physical board.
