/**
* @file main.cpp
* @brief Minimal driver for PetSim game.
*/

#include "PetSim.h"
#include <iostream>

int main() {
    std::cout << "Enter your pet's name: ";
    std::string petName;
    std::getline(std::cin, petName);
    if (petName.empty()) {
        petName = "Jimmy"; // default if user presses Enter
    }

    // Start pet happy (0, 0).
    int initialHunger = 0;
    int initialBoredom = 0;

    // Overloaded constructor (no default): prints initial stats.
    PetSim pet(initialHunger, initialBoredom, petName);

    // Run game menu
    pet.menu();

    return 0;
}