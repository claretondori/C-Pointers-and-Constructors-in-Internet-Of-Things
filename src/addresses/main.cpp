#include <iostream>
#include <cstdint>
#include <Arduino.h>

int main() {
    std::cout << "Clare Runyararo" << std::endl;
    
    // We declare a diverse set of data types to evaluate how the system architecture 
    // assigns different byte payloads and alignment boundaries across physical stack memory.
    int var_int = 42;
    double var_double = 3.14159;
    char var_char = 'E';
    int var_array[3] = {100, 200, 300};

    std::cout << "\n[Data Type Analysis: Sizes and memory locations]" << std::endl;
    
    // We print the size and address of an integer to establish its standard 4-byte baseline footprint.
    std::cout << "Integer Value: " << var_int 
              << " | RAM Address: " << (void*)&var_int 
              << " | Footprint Size: " << sizeof(var_int) << " bytes" << std::endl;
              
    // We compare the double to show that a floating-point calculation variable demands double the memory width (8 bytes).
    std::cout << "Double Value: " << var_double 
              << " | RAM Address: " << (void*)&var_double 
              << " | Footprint Size: " << sizeof(var_double) << " bytes" << std::endl;
              
    // We compare a character to prove that basic text symbols only occupy a single raw byte of storage space.
    std::cout << "Char Value: " << var_char 
              << " | RAM Address: " << (void*)&var_char 
              << " | Footprint Size: " << sizeof(var_char) << " bytes" << std::endl;

    std::cout << "\n[Array memory layout and structure analysis]" << std::endl;
    
    // We print the array identifier directly to show that C++ implicitly handles an array name 
    // as a decay-pointer targeting the front entry point of its contiguous block.
    std::cout << "Array Identifier Decay Address: " << (void*)var_array << std::endl;
    
    // We explicitly extract the location of index 0 to verify that the array's front element 
    // sits exactly at the decay address without any tracking headers or hidden offset metadata.
    std::cout << "First Element (Index 0) Address: " << (void*)&var_array[0] << std::endl;
    
    // We extract the location of the final entry to observe how much physical data width 
    // the sequence span has traversed down the block.
    std::cout << "Last Element (Index 2) Address:  " << (void*)&var_array[2] << std::endl;

    // We use integer conversion instead of pointer arithmetic to execute a raw byte subtraction. 
    // This allows us to calculate the true mathematical stride/span of the entire contiguous memory block.
    std::uintptr_t gap = reinterpret_cast<std::uintptr_t>(&var_array[3]) - reinterpret_cast<std::uintptr_t>(&var_array);
    std::cout << "Total Memory Footprint Span of Array Block: " << gap << " bytes" << std::endl;

    std::cout << "\n[Stack growth and allocation direction check]" << std::endl;
    
    // We instantiate a newer variable to trace whether the execution stack grows 
    // upwards or downwards relative to the variables allocated earlier in main().
    int var_new = 999;
    std::cout << "Newly Allocated Variable Address: " << (void*)&var_new << std::endl;
    std::cout << "Previously Allocated Variable Address: " << (void*)&var_int << std::endl;

    return 0;
}

void setup() {

}

void loop() {
    
}