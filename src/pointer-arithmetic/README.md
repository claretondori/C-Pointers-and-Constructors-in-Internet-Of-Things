# Task 06: Pointer Arithmetic

## Demo introduction
This task explores traversing array blocks using direct pointer arithmetic. By incrementing or adding integer values to a raw pointer, we observe how the application automatically scales address steps to match the underlying data type's byte size.

## Build and Execution Command
```bash
# Ensure build_src_filter = +<06_pointer_arithmetic/> is active in platformio.ini
pio run
```

## Output before change
```text
Compiling .pio/build/esp32dev/src/pointer_arithmetic/main.cpp.o
Linking .pio/build/esp32dev/firmware.elf
Image generated successfully.
```

## Output after change
```text
Clare Runyararo - Task 06
Array Base Address (Element 0): 0x3ffcbdb0 | Value: 11
Evaluating Pointer Adjustments...
Pointer incremented (+1): Address: 0x3ffcbdb4 | Value: 22
Pointer incremented (+2): Address: 0x3ffcbdb8 | Value: 33
```

## Output Assessment
The collected log output demonstrates the core mechanics of pointer arithmetic:
1. The base of our array begins at hex location `0x3ffcbdb0`.
2. When we write `ptr + 1`, the actual address changes to `0x3ffcbdb4`.

In standard math, $0 + 1 = 1$, but here the address steps forward by **4 bytes**. This happens because the compiler knows `ptr` points to an integer, so it scales the step size automatically to match the 4-byte width of that data type. 

Similarly, moving to `ptr + 2` increments the address by another 4 bytes to `0x3ffcbdb8`. This mechanism allows software to step through contiguous data structures efficiently using low-level address offsets.

## Debugging & Surprises
I realized that if you cast an integer pointer to a character pointer (`char*`), incrementing it will advance the address by only 1 byte instead of 4. This confirms that pointer arithmetic depends entirely on the declared type of the pointer.
