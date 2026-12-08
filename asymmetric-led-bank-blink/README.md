# Asymmetric LED bank blink

[Repository index](../README.md)

Alternates the LED port between all-low and all-high with different loop counts for the two states.

## Firmware and circuit

- **Target and tools** 8051 family, Keil µVision and C51 with Proteus 8.
- **IDE project** [led123.uvproj](led123.uvproj).
- **Firmware** [led123.c](led123.c).
- **Circuit** No Proteus project was supplied for this exercise.

| Firmware signal | MCU pin or port |
| --- | --- |
| `LED` | `P1` |

I/O references in the selected source include `P1`.

## Reproducing the exercise

Open [led123.uvproj](led123.uvproj) and inspect the selected translation unit, [led123.c](led123.c). Build the HEX locally, create a circuit with the indicated port driving an LED bank and load the HEX into the MCU. The behaviour described above comes from source inspection. This review did not rerun the circuit or test a physical board.
