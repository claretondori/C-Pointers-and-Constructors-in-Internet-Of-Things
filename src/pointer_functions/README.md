# Task 03: Pointers to Functions

## Demo introduction
This program demonstrates passing parameters by reference using pointers. By providing a function with the memory address of an external asset rather than a copied value, we allow the function to modify variables declared inside `main()` across different scope boundaries.

## Build and Execution Command
```bash
# Ensure build_src_filter = +<03_pointers_functions/> is active in platformio.ini
pio run
```

##  Output before change
```text
Scanning dependencies...
Dependency Graph
|-- <Arduino> 1.0
Building project image...
```

## Output after change
```text
Clare Runyararo - Task 03
Before call - Score: 50 | Address: 0x3ffcbd9c
Executing adjustScore()...
Inside function - Received Address: 0x3ffcbd9c
After call - Score: 72 | Address: 0x3ffcbd9c
```

## Output Assessment
Standard C++ parameter passing defaults to *pass-by-value*, which clones variables into separate memory slots and leaves the originals unchanged. This log proves that passing a pointer overrides that behavior completely:
1. The variable `Score` sits safely at address `0x3ffcbd9c`.
2. When passed into `adjustScore(int* ptr)`, the function receives that exact coordinate (`0x3ffcbd9c`) rather than a temporary copy.

Because the internal logic modifies the data at that specific address using `*ptr = 72`, the change persists after the function finishes. The address remains exactly the same throughout the process, proving we modified the variable directly in place. 

This technique prevents unnecessary data cloning, maximizing performance on low-power devices.

## Debugging & Surprises
I noticed that forgetting the asterisk (`*`) inside the function argument changes the operation from modifying the target value to shifting the pointer address itself. This risk highlights why careful code formatting is essential in low-level development.
