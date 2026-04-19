#include <iostream>
#include <stdexcept> //this library lets us create custom error messages
using namespace std;

//possible outcomes
enum class Door {
    SAFE_EXIT,
    TRAP,
    START_POINT
};

//decision logic
Door decideDoor(int condition) {
    switch(condition) {
        case 1: return Door::SAFE_EXIT;
        case 2: return Door::TRAP;
        case 3: return Door::START_POINT;
        default: throw invalid_argument("Invalid condition value");
    }
}

//function to convert enum to readable string
string doorToString(Door d) {
    switch(d) {
        case Door::SAFE_EXIT: return "SAFE EXIT";
        case Door::TRAP: return "TRAP";
        case Door::START_POINT: return "START POINT";
    }
    return "UNKNOWN";
}

//Main function
int main() {
    int condition;

    cout << "Enter condition (1: Safe Exit, 2: Trap, 3: Start Point): ";
    cin >> condition;

    try {
        Door result = decideDoor(condition);
        cout << "Chosen Door: " << doorToString(result) << endl;
    } catch (const exception& e) {
        cout << "Error: " << e.what() << endl;
    }

    return 0;
}