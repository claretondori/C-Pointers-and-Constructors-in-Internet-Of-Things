#include <iostream>

int main() {
    std::cout << "Clare Runyararo" << std::endl;

    // Establishing our primary telemetry metrics to track hardware speeds.
    int speed1 = 45;
    int speed2 = 80;
    
    // We bind a pointer to speed1 so that low-level subsystems can indirectly 
    // observe and mutate this specific telemetry register in real-time memory.
    int *ptr = &speed1;

    std::cout << "\n[Baseline state]" << std::endl;
    std::cout << "Original value of speed1: " << speed1 << std::endl;
    std::cout << "Memory address held by ptr: " << (void*)ptr << std::endl;
    std::cout << "Value read via dereferencing ptr: " << *ptr << std::endl;

    // We simulate a direct firmware override on the variable to confirm that 
    // any underlying observers tracking this memory address instantly see the change.
    speed1 = 50;
    
    std::cout << "\n[TEST 1: AFTER DIRECT VARIABLE MODIFICATION]" << std::endl;
    std::cout << "New value of speed1: " << speed1 << std::endl;
    std::cout << "Value read via dereferenced pointer after direct change: " << *ptr << std::endl;

    // We use indirect modification via the pointer to prove that sub-components 
    // with only address access can write data directly back into the caller's variable space.
    *ptr = 60;
    
    std::cout << "\n[TEST 2: AFTER INDIRECT POINTER MODIFICATION]" << std::endl;
    std::cout << "Value of speed1 after pointer override: " << speed1 << std::endl;
    std::cout << "Value read via dereferenced pointer after pointer override: " << *ptr << std::endl;

    // We shift the pointer targeting to a different sensor register (speed2) 
    // to demonstrate dynamic resource reassignment without allocating new pointer hardware.
    ptr = &speed2;
    
    std::cout << "\n[TEST 3: AFTER POINTER REDIRECTION TO SPEED2]" << std::endl;
    std::cout << "Value of speed2: " << speed2 << std::endl;
    std::cout << "New memory address held by ptr: " << (void*)ptr << std::endl;
    std::cout << "Value read via newly redirected pointer: " << *ptr << std::endl;

    return 0;
}


void setup() {

}

void loop() {
    
}