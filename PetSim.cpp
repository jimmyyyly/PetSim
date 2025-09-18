/*
* @file PetSim.cpp
* @brief Implements PetSim class.
*/

#include "PetSim.h"
#include <iostream>
#include <algorithm>
#include <limits>

// Private Helpers
int PetSim::clamp01_100(int value) {
    if (value < 0) {
        return 0;
    }
    if (value > 100) {
        return 100;
    }
    return value;
}

int PetSim::petMood() const {
    // Mood determined by sum of hunger and boredom.
    return hungerLevel + boredomLevel;
}

void PetSim::passTime(int time) {
    if (time < 0) {
        time = 0;
    }

    // Use setters to enforce validation & clamping.
    setHungerLevel(hungerLevel + time);
    setBoredomLevel(boredomLevel + time);
}

// Construction
PetSim::PetSim(int initialHunger, int initialBoredom, const std::string &petName)
    : hungerLevel(0), boredomLevel(0), name(petName) {
        setHungerLevel(initialHunger);
        setBoredomLevel(initialBoredom);

        std::cout << "\nWelcome! Your pet " << name << "has been created. \n'";
        std::cout << "Initial Stats - Hunger: " << getHungerLevel() << ", Boredom: " << getBoredomLevel() << "\n\n";
    }

    // Setters / Getters
    void PetSim::setHungerLevel(int value) {
        hungerLevel = clamp01_100(value);
    }

    void PetSim::setBoredomLevel(int value) {
        boredomLevel = clamp01_100(value);
    }

    void PetSim::setName(const std::string &newName) {
        // Basic sanity: avoid empty names
        if (!newName.empty()) {
            name = newName;
        }
    }

    int PetSim::getHungerLevel() const {
        return hungerLevel;
    }

    int PetSim::getBoredomLevel() const {
        return boredomLevel;
    }

    const std::string &PetSim::getName() const {
        return name;
    }

    // Public Behaviors
    void PetSim::talk() {
        const int mood = petMood();

        std::cout << "\n[" << name << "] ";
        if (mood < 7) {
            std::cout << "I'm feeling happy!";
        } else if (mood >= 7 && mood <= 15) {
            std::cout << "I'm feeling okay.";
        } else if (mood >= 16 && mood <= 21) {
            std::cout << "I'm getting frustrated...";
        } else { // > 21
            std::cout << "I'm mad!";
        }
        std::cout << "\n";

        displayPetBehavior();
        passTime();
    }

    void PetSim::feedPet(int foodUnits) {
        if (foodUnits < 0) {
            foodUnits = 0;
        }
        if (foodUnits > 4) {
            foodUnits = 4;
        }

        std::cout << "\nYou feed " << name << " (" << foodUnits << " units). Yummy!\n";
        // Reduce hunger by foodUnits (now below 0)
        setHungerLevel(hungerLevel - foodUnits);

        displayPetBehavior();
        passTime();
    }

    void PetSim::play(int funUnits) {
        if (funUnits < 0) {
            funUnits = 0;
        }
        if (funUnits > 4) {
            funUnits = 4;
        }

        std::cout << "\nYou play with " << name << " (" << funUnits << " units). Fun!\n";
        // Reduce boredom by funUnits (now below 0)
        setBoredomLevel(boredomLevel - funUnits);

        displayPetBehavior();
        passTime();
    }

    void PetSim::displayPetBehavior() const {
        std::cout << "Current Stats - Hunger: " << getHungerLevel() << ", Boredom: " << getBoredomLevel() << "\n";

        // Hunger behavior
        if (hungerLevel < 3) {
            std:: cout << name << " is not hungry.\n";
        } else if (hungerLevel >= 3 && hungerLevel <= 11) {
            std:: cout << name << " is moderately hungry.\n";
        } else {    // > 11
            std::cout << name << " is very hungry!\n";
        }

        // Boredom behavior
        if (boredomLevel < 3) {
            std::cout << name << " is not bored.\n";
        } else if (boredomLevel >= 3 && boredomLevel <= 11) {
            std::cout << name << " is a little bored.\n";
        } else {    // > 11
            std::cout << name << " is very bored!\n";
        }
    }

    void PetSim::menu() {
        // Anonymous enumerator for menu options
        enum {CHOICE_LISTEN = 1, CHOICE_FEED, CHOICE_PLAY, CHOICE_SHOW, CHOICE_QUIT };

        bool keepRunning = true;
        while (keepRunning) {
            std::cout << "\n=== PetSim Menu ===\n";
            std::cout << "1) Listen to pet\n";
            std::cout << "2) Feed pet\n";
            std::cout << "3) Play with pet\n";
            std::cout << "4) Show stats\n";
            std::cout << "5) Quit\n";
            std::cout << "Choose an option (1-5): ";

            int choice = 0;
            if (!(std::cin >> choice)) {
                std::cin.clear();
                std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
                std::cout << "Invalid input. Please enter a number.\n";
                continue;
            }

            switch (choice) {
                case CHOICE_LISTEN: {
                    talk();
                    break;
                }
                case CHOICE_FEED: {
                    std::cout << "How much food (0-4)? ";
                    int amt = 4;
                    if (std::cin >> amt) {
                        feedPet(amt);
                    } else {
                        std::cin.clear();
                        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
                        std::cout << "Feeding canceled (invalid input).\n";
                    }
                    break;
                }
                case CHOICE_PLAY: {
                    std::cout << "How much play time (0-4)? ";
                    int amt = 4;
                    if (std::cin >> amt) {
                        play(amt);
                    } else {
                        std::cin.clear();
                        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
                        std::cout << "Play canceled (invalid input).\n";
                    }
                    break;
                }
                case CHOICE_SHOW: {
                    displayPetBehavior();
                    break;
                }
                case CHOICE_QUIT: {
                    keepRunning = false;
                    break;
                }
                default: {
                    std::cout << "Please choose a valid option(1-5).\n";
                    break;
                }
            }
        }

        std:: cout << "\nThanks for playing PetSim! Goodbye.\n";
    }
