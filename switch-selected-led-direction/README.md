# Switch-selected LED direction

[Repository index](../README.md)

A press changes direction for the next sweep. The switch is sampled between sweeps.

## Firmware and circuit

- **Target and tools** 8051 family, Keil µVision and C51 with Proteus 8.
- **IDE project** [LED_TRAIN_USING_SWITCH.uvproj](LED_TRAIN_USING_SWITCH.uvproj).
- **Firmware** [LED_TRAIN_USING_SWITCH.c](LED_TRAIN_USING_SWITCH.c).
- **Editable circuit** [LED_Train_using_switch.pdsprj](LED_Train_using_switch.pdsprj).
- **Parts identified in the schematic** AT89C51P, BUTTON, LED-GREEN, LED-GREENH, LED-GREENXks, PULLUP.

| Firmware signal | MCU pin or port |
| --- | --- |
| `SW` | `P3.0` |
| `LED` | `P2` |

I/O references in the selected source include `P2`, `P3`.

## Reproducing the exercise

Open [LED_TRAIN_USING_SWITCH.uvproj](LED_TRAIN_USING_SWITCH.uvproj) and inspect the selected translation unit, [LED_TRAIN_USING_SWITCH.c](LED_TRAIN_USING_SWITCH.c). Build the HEX locally, open the linked Proteus circuit and select the rebuilt HEX in the MCU’s Program File field. The behaviour described above comes from source inspection. This review did not rerun the circuit or test a physical board.

## Engineering notes

- The Keil project source list was repaired to select the C file in this folder.
