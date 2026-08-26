# Task 07: Dynamic Memory

## Demo introduction
This task demonstrates dynamic runtime memory management using the `new` and `delete` allocation keywords. It monitors how memory is manually allocated from the heap rather than the stack, and details how to safely free that space back to the system allocator to prevent memory leaks.

## Build and Execution Command
```bash
# Ensure build_src_filter = +<07_dynamic_memory/> is active in platformio.ini
pio run
```

## Output before change
```text
RAM:   [=         ]   8.6% (used 28140 bytes from 327680 bytes)
Flash: [====      ]  36.4% (used 476120 bytes from 1310720 bytes)
```

## Output after change
```text
Clare Runyararo - Task 07
Allocating memory on the heap...
Address assigned by heap controller: 0x3ffe1a8c | Stored value: 777
Releasing dynamic allocation allocation via delete...
Pointer safely set to NULL: 0x0
```

## Output Assessment
The output data confirms two important shifts in how memory is handled:
1. The dynamically allocated address is assigned at `0x3ffe1a8c`. This is distinct from our previous stack variables, which lived around the `0x3ffcbdXX` range, demonstrating that heap storage is managed in a separate partition of the ESP32's RAM.
2. After using `delete dynamic_ptr`, we manually set the pointer value to `0x0` (NULL).

Clearing the pointer value after freeing its memory ensures that any accidental access attempts will fail immediately rather than silently corrupting system data. This practice is essential for building stable applications on long-running embedded systems.

## Debugging & Surprises
While testing, I noticed that forgetting to set the pointer to `NULL` after a `delete` call leaves it pointing to the old address. This creates a "dangling pointer," which can lead to unpredictable behavior if the application attempts to read from that freed location later.
