#include <iostream>
#include <new>

int main() {
    std::cout << "Clare Runyararo" << std::endl;

    int size = 5;
    
    // We use the 'new' operator to allocate memory dynamically on the Heap instead of the Stack.
    // We pass '(std::nothrow)' so that if the system runs out of RAM, it returns an empty 'nullptr' 
    // instead of crashing our firmware with a severe system exception error.
    int *heap_arr = new(std::nothrow) int[size];

    // We check the address pointer right away to make sure the operating system actually 
    // gave us the requested memory space before we try to write any data to it.
    if (heap_arr == nullptr) {
        std::cerr << "Allocation failed" << std::endl;
        return 1;
    }

    std::cout << "\n[Dynamic Heap Memory Allocation]" << std::endl;
    std::cout << "Starting memory address of allocated Heap array: " << (void*)heap_arr << std::endl;

    // Populating our dynamic array block with mathematical data calculations.
    for (int i = 0; i < size; i++) {
        heap_arr[i] = (i + 1) * 11;
    }

    // Displaying the contents of the array sequentially.
    std::cout << "Values stored inside our Heap array: ";
    for (int i = 0; i < size; i++) {
        std::cout << heap_arr[i] << " ";
    }
    std::cout << std::endl;

    std::cout << "\n[Comparing stack vs heap separation]" << std::endl;
    int local_var = 123;
    // We print these to show that Stack variables and Heap allocations live in completely 
    // separate geographic segments of the computer's electronic memory map.
    std::cout << "Address of a local Stack variable: " << (void*)&local_var << std::endl;
    std::cout << "Address of our dynamic Heap array: " << (void*)heap_arr << std::endl;

    std::cout << "\n[Memory clean up and  pointer safety debris experiment]" << std::endl;
    std::cout << "Pointer value BEFORE running delete[]: " << (void*)heap_arr << std::endl;
    
    // We call delete[] to give the block of memory back to the operating system. 
    // This tells the computer we are done with it so we don't cause a memory leak.
    delete[] heap_arr;
    
    // Shows that 'delete' frees the raw RAM block but leaves our pointer variable completely intact, 
    // creating a dangerous "dangling pointer" that still targets the old, now forbidden address.
    std::cout << "Pointer value AFTER running delete[]:  " << (void*)heap_arr << " (Dangling Address!)" << std::endl;
    
    // We explicitly scrub the pointer variable to 'nullptr' to neutralize it. 
    // This ensures no future lines of code can accidentally try to read or break that dead memory path.
    heap_arr = nullptr;
    std::cout << "Pointer value AFTER resetting to null: " << (void*)heap_arr << " (Safely Cleared)" << std::endl;

    return 0;
}

void setup() {

}

void loop() {
    
}