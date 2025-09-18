/**
* @file PetSim.h
* @brief Declares PetSim class for a simple virtual pet game
* 
* Project: PetSim - Virtual Pet
* Author: Jimmy Ly
* Course: CS 420 Advanced Programming Languages
* Description: Simulates a virtual pet's state (name, hunger, boredom) and behaviors (talk, feed, play).
*               Follows OOP practices with private data, validated setters/getters, and modular tasks.
*/

#ifndef PETSIM_H
#define PETSIM_H

#include <string>

class PetSim {
    private:
    // Data members (private)
    int hungerLevel;    // 0 to 100 (0 = full, 100 = starving)
    int boredomLevel;   // 0 to 100 (0 = entertained, 100 = bored)
    std:: string name; // Pet's name

    // Helpers (private)
    /** 
    * @brief Calculates mood score by getting sum of hunger and boredom.
    * @return int Sum of hunger and boredom; higher = worse mood
    */

    int petMood() const;

    /**
    * @brief Simulates passing of time; leads to increase in hunger and boredom.
    * @param time Amount of time that passes (defaults to 1)
    */
    
    void passTime(int time = 1);

    /**
    * @brief Clamps integer value into [0, 100]. 
    */

    static int clamp01_100(int value);

    public:
    // Construction
    /*
    * @brief Overloaded constructor (no default). Initializes data members and prints initial stats of the pet.
    * @param initialHunger Initial hunger level (0 to 100)
    * @param initialBoredom Initial boredom level (0 to 100)
    * @param petName Pet's name
    */

    PetSim(int initialHunger, int initialBoredom, const std::string &petName);

    // Setters with validation
    void setHungerLevel(int value);
    void setBoredomLevel(int value);
    void setName(const std:: string &newName);

    // Getters 
    int getHungerLevel() const;
    int getBoredomLevel() const;
    const std:: string &getName() const;

    // Public behaviors
    /**
    * @brief Lets pet tell the player how it's feeling depending on mood. Calls passTime() after finished.
    */

    void talk();

    /**
    * @brief Feeds pet.
    * @param foodUnits Amount to reduce hunger by (max effective = 4). Defaults to 4. Calls passTime() after finished.
    */

    void feedPet(int foodUnits = 4);

    /**
    * @brief Plays with pet.
    * @param funUnits Amount to reduce boredom by (max effective = 4). Defaults to 4. Calls passTime() after finished.
    */

    void play(int funUnits = 4);

    /**
    * @brief Displays pet behavior and current stat levels.
    */
    
    void displayPetBehavior() const;

    /**
    * @brief Runs menu loop that handles player choices. Uses anonymous enumerator and a switch case.
    */

    void menu();
};

#endif // PETSIM_H