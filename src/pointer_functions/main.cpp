#include <iostream>

// We pass by value to make a safe copy of the variable inside the function.
// This ensures any changes made here won't accidentally alter the original data.

void doubleByValue(int x) {
    x = x * 2;
}

// We pass an address so the function can change the variable directly. 
// This keeps the changes after the function finishes without needing to return a value.

void doubleByPointer(int *x) {
   // We make sure the address isn't empty (null) so the program doesn't crash 
// if it accidentally receives an invalid or empty memory location.

    if (x != nullptr) {
        *x = (*x) * 2;
    }
}

// We use pointers because a C++ function can normally only return one single value.
// By using addresses, we can change both variables outside the function at the same time.

void swapValues(int *a, int *b) {
    // Structural safety guard to guarantee both external sensor registers 
    // exist and are ready for safe byte transactions.
    if (a != nullptr && b != nullptr) {
        // A temporary block storage location holds the data payload of 'a' 
        // safely so it is not overwritten and lost during the transaction cycle.
        int temp = *a;
        *a = *b;
        *b = temp;
    }
}

int main() {
    std::cout << "Clare Runyararo" << std::endl;

    int reading = 10;

    std::cout << "\n[Pass by value parameter analysis]" << std::endl;
    std::cout << "Telemetry variable state before passing by value: " << reading << std::endl;
    doubleByValue(reading);
// Shows that changing a copy of the variable leaves the original variable unchanged.
    std::cout << "Telemetry variable state after passing by value:  " << reading << " (Unchanged)" << std::endl;

    std::cout << "\n[Pass by pointer parameter analysis]" << std::endl;
    std::cout << "Telemetry variable state before pointer execution: " << reading << std::endl;
    doubleByPointer(&reading);
// Shows that using the address allows us to double the actual variable directly.
    std::cout << "Telemetry variable state after pointer execution:  " << reading << " (Successfully Doubled)" << std::endl;

    int temp1 = 15;
    int temp2 = 35;
    
    std::cout << "\n[Two-way data pointer swap]" << std::endl;
    std::cout << "State before register swap -> Sensor 1: " << temp1 << " | Sensor 2: " << temp2 << std::endl;
    swapValues(&temp1, &temp2);
// Demonstrates that we successfully swapped two separate sensor values at the same time.
    std::cout << "State after register swap  -> Sensor 1: " << temp1 << " | Sensor 2: " << temp2 << std::endl;

    return 0;
}

void setup() {

}

void loop() {
    
}
