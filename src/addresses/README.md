# Task 01: Addresses

##  Demo introduction
This program maps the underlying hardware organization of an embedded system by extracting and printing the exact physical RAM locations of basic primitives. It establishes the foundational understanding that every piece of data inside our application lives at a specific, addressesable hexadecimal coordinate inside the ESP32's SRAM chip.

##  Build and Execution Command
```bash
# Ensure build_src_filter = +<01_addresses/> is active in platformio.ini
pio run
```

## Output before change (PlatformIO Compiler Validation Logs)
```text
RAM:   [=         ]   8.6% (used 28124 bytes from 327680 bytes)
Flash: [====      ]  36.3% (used 476005 bytes from 1310720 bytes)
Creating esp32 image...
Successfully created esp32 image.
```

##  Output after change (Serial Print Log)
```text
Clare Runyararo - Task 01
[Baseline Variable Address Profile]
Char Variable Value: A  | Hex Memory Address: 0x3ffcbd83
Int Variable Value:  10 | Hex Memory Address: 0x3ffcbd84
Float Variable Value: 5.5 | Hex Memory Address: 0x3ffcbd88
```

## Output Assessment
The program outputs three physical data addresses inside the ESP32's internal SRAM pool. Looking closely at the hexadecimal addresses reveals the precise spacing chosen by the compiler:
1. The character variable sits at `0x3ffcbd83`.
2. The integer variable begins exactly at `0x3ffcbd84`.
3. The float variable begins at `0x3ffcbd88`.

This sequential numbering proves that memory layout is direct and linear. The jump from the integer address (`...84`) to the float address (`...88`) measures exactly 4 bytes of separation. This demonstrates how a 32-bit CPU reserves space for data types like integers. 

Understanding these physical intervals is critical when analyzing real-time data logs on hardware platforms, where misaligning data offsets can cause processing errors.

## Debugging & Surprises
I was surprised to discover that the hardware addresses printed out completely differently during a second run after a device power cycle. This taught me that the microchip manages stack pointers dynamically depending on background operating system states, though internal spacing rules stay perfectly constant.
