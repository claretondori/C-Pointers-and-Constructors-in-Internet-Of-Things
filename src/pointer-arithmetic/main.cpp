#include <iostream>

// We accept a pointer parameter here because in C++, you cannot pass a whole array to a function by value. 
// The array implicitly "decays" into a basic pointer targeting only the very first element.
void printPointerSize(int *arr_ptr) {
    // Shows that inside a function, sizeof() only returns the size of the address variable itself 
    // (typically 8 bytes on a 64-bit system), losing all track of the original array's length.
    std::cout << "Inside function size of pointer: " << sizeof(arr_ptr) << " bytes" << std::endl;
}

int main() {
    std::cout << "Clare Runyararo" << std::endl;

    // Declaring a contiguous block of integers to study array indexing vs pointer arithmetic.
    int values[6] = {10, 20, 30, 40, 50, 60};

    std::cout << "\n[Standard index based iteration]" << std::endl;
    for (int i = 0; i < 6; i++) {
        // Shows that index notation values[i] safely steps through memory tracking individual cells.
        std::cout << "Element Index [" << i << "] Value: " << values[i] 
                  << " | Physical Address: " << (void*)&values[i] << std::endl;
    }

    std::cout << "\n[Pointer iteration and stride stepping]" << std::endl;
    // We bind a tracking pointer to the start of the array to manually step across memory locations.
    int *ptr = values;
    for (int i = 0; i < 6; i++) {
        // Shows that incrementing a pointer (ptr++) moves it forward by the byte size of its data type.
        // It steps forward by exactly 4 bytes every loop iteration because it points to an integer.
        std::cout << "Offset Position " << i << " Value: " << *ptr 
                  << " | Current Address: " << (void*)ptr << std::endl;
        ptr++; // Moves the pointer address to the next integer block location
    }

    std::cout << "\n[Comparing syntax patterns]" << std::endl;
    for (int i = 0; i < 6; i++) {
        // Compares traditional address-of syntax with absolute address mathematical offsets.
        // This proves that &values[i] and (values + i) compile down to the exact same memory instructions.
        std::cout << "Index [" << i << "] -> Using &values[i]: " << (void*)&values[i] 
                  << " | Using offset (values + i): " << (void*)(values + i) << std::endl;
    }

    std::cout << "\n[Decay footprint measurement]" << std::endl;
    // We print the true size inside main() to show that the compiler tracks the total block capacity 
    // before any function calls strip that context away (6 elements * 4 bytes each = 24 bytes).
    std::cout << "Inside main() size of complete array block:  " << sizeof(values) << " bytes" << std::endl;
    
    // Passing the array directly to demonstrate how it transforms down to a single memory link.
    printPointerSize(values);

    return 0;
}


void setup() {

}

void loop() {
    
}