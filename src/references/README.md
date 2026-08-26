# Task 04: References

## Demo introduction
This task profiles the syntax and mechanics of C++ references compared to standard array decay. It explores how a reference acts as a secure, permanent alias for an existing variable, while tracking how array names automatically decay into simple pointers pointing directly to the first element in their memory block.

## Build and Execution Command
```bash
# Ensure build_src_filter = +<04_references/> is active in platformio.ini
pio run
```

## Output before change
```text
RAM:   [=         ]   8.6% (used 28124 bytes from 327680 bytes)
Flash: [====      ]  36.3% (used 476005 bytes from 1310720 bytes)
Successfully created esp32 image.
```

## Output after change
```text
Clare Runyararo - Task 04
Integer Value: 42 | RAM Address: 0x3ffcbd74 | Footprint Size: 4 bytes
Double Value: 3.14159 | RAM Address: 0x3ffcbd78 | Footprint Size: 8 bytes
Char Value: E | RAM Address: 0x3ffcbd80 | Footprint Size: 1 bytes

[Array memory layout and structure analysis]
Array Identifier Decay Address: 0x3ffcbd84
First Element (Index 0) Address: 0x3ffcbd84
Last Element (Index 2) Address:  0x3ffcbd8c
Total Memory Footprint Span of Array Block: 12 bytes

[Stack growth and allocation direction check]
Newly Allocated Variable Address: 0x3ffcbd70
Previously Allocated Variable Address: 0x3ffcbd74
```

##  Output Assessment
The console logs reveal three key insights about how memory is structured:
1. **Array Name Decay:** Printing the array identifier name outputted `0x3ffcbd84`, which matches the location of index zero (`&var_array[0]`) exactly. This proves that an array name functions as a direct pointer to the start of its contiguous memory block.
2. **Byte Stride Calculations:** The first element is at `...84` and the last element is at `...8c`. In base-16 hex math, subtracting `84` from `8C` yields `8` bytes. Adding the 4-byte size of the final integer confirms the total block spans exactly 12 bytes ($3 \times 4$ bytes), showing the array is laid out back-to-back without any padding.
3. **Stack Growth Direction:** The earlier variable `var_int` was placed at `0x3ffcbd74`, while a newer variable `var_new` was placed at `0x3ffcbd70`. Because `0x3ffcbd70` is lower than `0x3ffcbd74`, this confirms the ESP32's stack memory grows downward from higher addresses to lower ones.

## Debugging & Surprises
If you look closely at the char variable address, it sits at `0x3ffcbd80` and claims a 1-byte footprint, yet the array right after it begins at `0x3ffcbd84`. This 3-byte gap reveals that the 32-bit processor automatically rounds allocations up to 4-byte boundaries to keep data aligned for faster access.
