# Bidirectional walking LED

[Repository index](../README.md)

Shifts one set bit across the eight outputs, then reverses the index to walk back.

## Firmware and circuit

- **Target and tools** 8051 family, Keil µVision and C51 with Proteus 8.
- **IDE project** [LED_TRAIN.uvproj](LED_TRAIN.uvproj).
- **Firmware** [LED_TRAIN.c](LED_TRAIN.c).
- **Editable circuit** [LED_Train.pdsprj](LED_Train.pdsprj).
- **Parts identified in the schematic** AT89C51, LED-BLUE, LED-BLUEXks.

| Firmware signal | MCU pin or port |
| --- | --- |
| `LED` | `P2` |

I/O references in the selected source include `P2`.

## Reproducing the exercise

Open [LED_TRAIN.uvproj](LED_TRAIN.uvproj) and inspect the selected translation unit, [LED_TRAIN.c](LED_TRAIN.c). Build the HEX locally, open the linked Proteus circuit and select the rebuilt HEX in the MCU’s Program File field. The behaviour described above comes from source inspection. This review did not rerun the circuit or test a physical board.
