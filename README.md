
**Author:** Clare Runyararo  
**Drive Configuration:** 2WD (Two-Wheel Drive Platform)  
**Onshape Workspace Link:** [https://cad.onshape.com/documents/cb39e600d79a27dcf8b5f73c/w/fc223a0ecdc7203c519f5058/e/08688392c469d7d5a6ca466f?renderMode=0&uiState=6a8e71bdbd0b2e6c57a42dfc]  
**Repository Layout Choice:** **Option A: Folders on the main branch**

---

## Toolchain and Build Instructions

This project is built using **PlatformIO** inside VS Code, targeting an **ESP32 development board (`esp32dev`)** running the Arduino framework layer.

*   **Compiler:** GCC MinGW-w64 UCRT 16.2.0 (Targeting XTensa 32-bit via PlatformIO)
*   **Editor Environment:** VS Code with PlatformIO Core extensions

### Exact Build Command
To compile any task, open your terminal at the root folder of this repository and run:
```bash
pio run
```

### Platform Quirk: Swapping Between Tasks
Because this folder holds seven different lab assignments that all have a `main()` function, the compiler will crash if you try to build everything at once. 

To run a specific lab, open the **`platformio.ini`** file at the root of the project and make sure the folder you want to test has a **`+`** sign, and everything else has a **`-`** sign under the `build_src_filter` setting. For example, to run Lab 4, look for:
```ini
build_src_filter = +<04_references/> -<01_addresses/> -<02_pointer_basics/> [etc...]
```

---

## Repository introduction
This repository contains seven C++ coding tasks written for an ESP32 microcontroller chip. Together, these exercises show exactly how a computer chip organizes and handles its internal memory. 

Instead of just testing basic coding logic, these tasks look under the hood to see:
* How different types of data are spaced out in memory.
* How data addresses behave on the temporary stack and the permanent heap.
* How pointers and references safely track memory locations.
* How the compiler handles code rules on real hardware.

---

## Lab Index

*   [Lab 01: Finding RAM Addresses](./01_addresses/README.md) -> Finding out exactly where variables live inside the physical memory chips.
*   [Lab 02: Pointer Basics](./02_pointer_basics/README.md) -> Saving memory addresses into pointers and changing data values using them.
*   [Lab 03: Pointers in Functions](./03_pointers_functions/README.md) -> Passing real memory locations into a function so it can change values in another scope.
*   [Lab 04: References & Arrays](./04_references/README.md) -> Testing how references act as nicknames for variables, and tracking how array elements step through memory.
*   [Lab 05: Safe Read-Only References](./05_const_references/README.md) -> Using `const` references to block functions from accidentally rewriting variables.
*   [Lab 06: Stepping Through Arrays](./06_pointer_arithmetic/README.md) -> Doing math on pointers to jump cleanly through elements in an array block.
*   [Lab 07: Dynamic Heap Memory](./07_dynamic_memory/README.md) -> Requesting temporary storage directly from the heap and cleaning it up when done.
*   [Lab 08: Object Lifecycles](./08_constructors/README.md) -> Watching exactly when constructors and destructors trigger as objects go in and out of scope.
*   [Lab 09: Automatic Memory Cleanup](./09_class_owns_memory/README.md) -> Building a class that manages its own heap memory safely so the system never leaks data space.

---

## Reflection
The absolute hardest part of this assignment was getting basic desktop-style C++ print commands (`std::cout` inside an `int main()`) to play nice with an embedded hardware chip. When you compile a plain C++ script for an ESP32 microchip, the build system throws errors because it expects to see the typical microchip hooks (`setup()` and `loop()`). 

I fixed this hurdle by dropping empty `setup()` and `loop()` function wrappers at the very bottom of each file. This satisfied the microchip compiler while letting our standard memory analysis tasks run cleanly without any interference.
