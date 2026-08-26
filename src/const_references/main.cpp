#include <iostream>
#include <cstring>

// We define a custom struct to group related sensor and status attributes into 
// a single, organized data object representing a hardware asset.
struct Robot {
    char name[16];         // Fixed: Expanded size from 4 to 16 to safely hold the name without crashing memory.
    float wheelSpeeds[5];
    int batteryPercent;
};

// We pass the struct by constant reference (const Robot &r) to prevent the program 
// from wasting processor time copying the whole structure, while guaranteeing the function cannot alter it.
void printRobot(const Robot &r) {
    std::cout << "Robot: " << r.name << " | Battery: " << r.batteryPercent << "%" << std::endl;
    // Fixed: Changed r.wheelSpeeds to r.wheelSpeeds[0] to print the actual speed value instead of its raw RAM pointer.
    std::cout << "Speeds: [" << r.wheelSpeeds[0] << ", " << r.wheelSpeeds[3] 
              << ", " << r.wheelSpeeds[2] << ", " << r.wheelSpeeds[1] << "]" << std::endl;
}

// We pass by value here to demonstrate that modifications inside this scope 
// remain completely trapped inside this temporary duplicate frame.
void modifyRobotByValue(Robot r) {
    r.batteryPercent = 100;
    std::cout << "Inside modifyRobotByValue (local duplicate data): " << r.batteryPercent << "%" << std::endl;
}

int main() {
    std::cout << "Clare Runyararo" << std::endl;

    // Printing structural size to understand padding and alignment requirements enforced by our system hardware.
    std::cout << "\n[Struct memory analysis]" << std::endl;
    std::cout << "Total hardware footprint size of Robot struct: " << sizeof(Robot) << " bytes" << std::endl;

    std::cout << "\n[Initializing robot attributes]" << std::endl;
    Robot myBot;
    
    // Fixed: Adjusted boundary size to 15 to stay within the updated name[16] buffer array limit.
    std::strncpy(myBot.name, "Clareee-v1", 15); 
    myBot.name[15] = '\0'; // Ensures the string is safely terminated to prevent random data reading.

    // Fixed: Assigned explicitly to index 0 since you cannot assign a single float value directly to a whole array pointer.
    myBot.wheelSpeeds[0] = 1.0f; 
    myBot.wheelSpeeds[3] = 1.0f;
    myBot.wheelSpeeds[2] = 0.5f;
    myBot.wheelSpeeds[1] = 0.5f;
    myBot.wheelSpeeds[4] = 0.0f; // Filling the remaining element to ensure no uninitialized garbage values.
    myBot.batteryPercent = 45;

    printRobot(myBot);

    std::cout << "\n[PASS-BY-VALUE STRUCTURE EXPERIMENT]" << std::endl;
    std::cout << "Original robot data battery state before call: " << myBot.batteryPercent << "%" << std::endl;
    
    modifyRobotByValue(myBot);
    
    std::cout << "Original robot data battery state after call:  " << myBot.batteryPercent << "% (Remained Unchanged)" << std::endl;

    return 0;
}

void setup() {

}

void loop() {
    
}
