# Explicit walking LED pattern

[Repository index](../README.md)

Writes each one-hot mask explicitly, then traverses the masks in reverse order.

## Firmware and circuit

- **Target and tools** 8051 family, Keil µVision and C51 with Proteus 8.
- **IDE project** [LED_TRAIN_without_using_for_loop.uvproj](LED_TRAIN_without_using_for_loop.uvproj).
- **Firmware** [LED_Train.c](LED_Train.c).
- **Editable circuit** [LED_Train_Without_using_forloop.pdsprj](LED_Train_Without_using_forloop.pdsprj).
- **Parts identified in the schematic** AT89C51, LED-BLUE, LED-BLUEXks.

| Firmware signal | MCU pin or port |
| --- | --- |
| `LED` | `P2` |

I/O references in the selected source include `P2`.

## Reproducing the exercise

Open [LED_TRAIN_without_using_for_loop.uvproj](LED_TRAIN_without_using_for_loop.uvproj) and inspect the selected translation unit, [LED_Train.c](LED_Train.c). Build the HEX locally, open the linked Proteus circuit and select the rebuilt HEX in the MCU’s Program File field. The behaviour described above comes from source inspection. This review did not rerun the circuit or test a physical board.

## Engineering notes

- The Keil project source list was repaired to select the C file in this folder.
