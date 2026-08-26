#include <iostream>

// We use a reference (&) here so the function can access the original variable 
// directly without making a copy. This gives us the clean syntax of a normal variable 
// but still lets us modify the caller's data directly in memory.
void doubleByReference(int &x) {
    // Printing the address inside the function to prove it matches the address in main,
    // which confirms that a reference is just an alias for the exact same memory location.
    std::cout << "Inside doubleByReference: Address = " << (void*)&x << std::endl;
    x = x * 2;
}

// We use references here to bypass the rule that a C++ function can only return one value. 
// This lets us safely swap two completely separate variables at the same time.
void swapByReference(int &a, int &b) {
    // We store 'a' in a temporary variable so its value isn't permanently 
    // overwritten and lost while the two numbers are swapping places.
    int temp = a;
    a = b;
    b = temp;
}

int main() {
    std::cout << "Clare Runyararo , IOT engineer in training " << std::endl;

    std::cout << "\n[Pass by reference analysis]" << std::endl;
    int reading = 10;
    
    // Establishing a baseline address in main to compare with the function's address space.
    std::cout << "In main: Address of reading variable = " << (void*)&reading << std::endl;
    std::cout << "Value of reading before function call: " << reading << std::endl;
    
    doubleByReference(reading);
    std::cout << "Value of reading after function call:  " << reading << " (Successfully Doubled)" << std::endl;

    std::cout << "\n[Two way reference swap]" << std::endl;
    int temp1 = 15;
    int temp2 = 35;
    
    std::cout << "State before swap -> Sensor 1: " << temp1 << " | Sensor 2: " << temp2 << std::endl;
    swapByReference(temp1, temp2);
    std::cout << "State after swap  -> Sensor 1: " << temp1 << " | Sensor 2: " << temp2 << " (Successfully Swapped)" << std::endl;

    return 0;
}

void setup() {

}

void loop() {
    
}