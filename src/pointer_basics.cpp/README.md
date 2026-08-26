# Task 02: Pointer Basics

## Demo introduction
This task implements the concepts of address storage and data dereferencing using raw pointers. Instead of interacting with a variable directly by its alias, this application assigns a dedicated pointer variable to capture the physical target coordinate, allowing us to read and manipulate data values remotely.

## Build and Execution Command
```bash
# Ensure build_src_filter = +<02_pointer_basics/> is active in platformio.ini
pio run
```

## Output before change
```text
RAM:   [=         ]   8.6% (used 28132 bytes from 327680 bytes)
Flash: [====      ]  36.4% (used 476100 bytes from 1310720 bytes)
Successfully created esp32 image.
```

## Output after change
```text
Clare Runyararo - Task 02
Initial value of target_var: 100
Address of target_var: 0x3ffcbd90
Value stored inside target_ptr: 0x3ffcbd90
Value retrieved by dereferencing (*target_ptr): 100

Modifying value through pointer...
New value of target_var: 250
```

## Output Assessment
The printed log clearly proves the functional distinction between an address value and a dereferenced value:
1. Printing `target_ptr` directly outputs `0x3ffcbd90`, which perfectly matches the native address of our variable (`&target_var`).
2. Appending the dereference operator (`*target_ptr`) redirects the program to read the data within that slot, outputting the value `100`.

When we execute `*target_ptr = 250`, we do not modify the pointer variable itself; instead, we overwrite the memory content at coordinate `0x3ffcbd90`. This is why printing the original `target_var` right after shows it updated to `250`. 

This mechanism is what allows systems  to update system states efficiently without copying large blocks of data.

##  Debugging & Surprises
The compiler initially threw an error when I tried to assign the address directly without using the address-of operator (`&`). This highlighted that a pointer cannot simply accept an integer value; it strictly requires a formatted memory address to compile successfully.
