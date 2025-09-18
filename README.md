# PetSim - Virtual Pet Game 🐾

A simple virtual pet simulation game written in C++ that demonstrates object-oriented programming principles.

## 📋 Table of Contents
- [Overview](#overview)
- [Features](#features)
- [Requirements](#requirements)
- [Installation](#installation)
- [Usage](#usage)
- [Game Mechanics](#game-mechanics)
- [Code Structure](#code-structure)
- [Sample Output](#sample-output)
- [Contributing](#contributing)
- [License](#license)

## 🎮 Overview

PetSim is a console-based virtual pet game where you can care for a digital pet by managing its hunger and boredom levels. The pet's mood changes based on these stats, and time passes with each action, creating a dynamic simulation experience.

## ✨ Features

- **Custom Pet Naming**: Name your pet (defaults to "Jimmy" if empty)
- **Dynamic Mood System**: Pet's mood changes based on hunger + boredom levels
- **Interactive Menu**: Easy-to-use console interface
- **Time Simulation**: Hunger and boredom increase over time
- **Input Validation**: Robust error handling for user inputs
- **Object-Oriented Design**: Clean separation of concerns with private data members

## 🔧 Requirements

- **C++ Compiler**: GCC 4.9+ or MSVC 2015+
- **Operating System**: Windows, macOS, or Linux
- **Memory**: Minimal (console application)

## 🚀 Installation

### Option 1: Using Pre-compiled Executable
1. Download `PetSim.exe` from the releases
2. Run directly in your terminal/command prompt

### Option 2: Compile from Source
1. Clone the repository:
   ```bash
   git clone https://github.com/jimmyyyly/PetSim.git
   cd PetSim
   ```

2. Compile the program:
   ```bash
   g++ -o PetSim main.cpp PetSim.cpp
   ```

3. Run the executable:
   ```bash
   ./PetSim        # Linux/macOS
   .\PetSim.exe    # Windows
   ```

## 🎯 Usage

1. **Start the game**: Run the executable
2. **Name your pet**: Enter a name or press Enter for default
3. **Choose actions** from the menu:
   - **Listen to pet**: Hear how your pet is feeling
   - **Feed pet**: Reduce hunger (0-4 units)
   - **Play with pet**: Reduce boredom (0-4 units)
   - **Show stats**: Display current hunger and boredom levels
   - **Quit**: Exit the game

## 🎲 Game Mechanics

### Pet Stats
- **Hunger Level**: 0-100 (0 = full, 100 = starving)
- **Boredom Level**: 0-100 (0 = entertained, 100 = very bored)

### Mood System
The pet's mood is determined by the sum of hunger and boredom:
- **< 7**: "I'm feeling happy!"
- **7-15**: "I'm feeling okay."
- **16-21**: "I'm getting frustrated..."
- **> 21**: "I'm mad!"

### Time Progression
- Each action causes time to pass
- Hunger and boredom increase by 1 with each action
- Feeding reduces hunger (max 4 units)
- Playing reduces boredom (max 4 units)

### Behavior Indicators
- **Hunger**: Not hungry (< 3), Moderately hungry (3-11), Very hungry (> 11)
- **Boredom**: Not bored (< 3), A little bored (3-11), Very bored (> 11)

## 🏗️ Code Structure

```
PetSim/
├── main.cpp          # Entry point and user input
├── PetSim.h          # Class declaration and documentation
├── PetSim.cpp        # Class implementation
├── PetSim.exe        # Compiled executable
└── README.md         # This file
```

### Class Design
- **PetSim Class**: Main game logic
  - Private data members: `hungerLevel`, `boredomLevel`, `name`
  - Private helper methods: `petMood()`, `passTime()`, `clamp01_100()`
  - Public interface: getters, setters, and game actions

## 📊 Sample Output

```
Enter your pet's name: Lily

Welcome! Your pet ' Lily ' has been created. 
'Initial Stats - Hunger: 0, Boredom: 0

=== PetSim Menu ===
1) Listen to pet
2) Feed pet
3) Play with pet
4) Show stats
5) Quit
Choose an option (1-5): 1

[Lily] I'm feeling happy!
Current Stats - Hunger: 0, Boredom: 0
Lily is not hungry.
Lily is not bored.
```

## 🤝 Contributing

Contributions are welcome! Please feel free to submit a Pull Request. For major changes, please open an issue first to discuss what you would like to change.

### Development Setup
1. Fork the repository
2. Create a feature branch (`git checkout -b feature/AmazingFeature`)
3. Commit your changes (`git commit -m 'Add some AmazingFeature'`)
4. Push to the branch (`git push origin feature/AmazingFeature`)
5. Open a Pull Request

## 👨‍💻 Author

**Jimmy Ly**
- Course: CS 420 Advanced Programming Languages
- Project: PetSim - Virtual Pet

---

⭐ Star this repository if you found it helpful!
