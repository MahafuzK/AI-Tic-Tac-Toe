# 🎮 AI-Powered Tic Tac Toe

A GUI-based Tic Tac Toe game developed using **C++** and **SFML**, featuring an **unbeatable AI** powered by the **Minimax Algorithm**.

## Features

- Human vs AI gameplay
- GUI using SFML
- Unbeatable AI using Minimax
- Winner detection
- Draw detection
- Restart game (Press **R**)
- Live Scoreboard
- Object-Oriented Design

## Technologies Used

- C++
- SFML
- Object-Oriented Programming (OOP)
- Minimax Algorithm
- Recursion

## Project Structure

```
TicTacToe/
│
├── assets/
├── Game.cpp
├── Game.h
├── main.cpp
└── README.md
```

## How to Compile

```bash
g++ main.cpp Game.cpp -o game -lsfml-graphics -lsfml-window -lsfml-system
```

## How to Run

```bash
./game
```

## AI

The AI uses the **Minimax Algorithm** to evaluate every possible future game state and always chooses the optimal move, making it impossible to defeat.

---

**Developed by Mahfooz Khot**