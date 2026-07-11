#pragma once

#include <SFML/Graphics.hpp>

class Game
{
    //why did we have put these sf here in private?
private:
    // Window
    sf::RenderWindow window;

    // Board
    char board[3][3];

    // Board Cell
    sf::RectangleShape cell;

    // Font
    sf::Font font;

    // Text Objects
    sf::Text symbolText;
    sf::Text winnerText;
    sf::Text turnText;
    sf::Text scoreText;

    // Game State
    char currentPlayer;
    bool gameOver;

    // Scoreboard
    int xScore;
    int oScore;
    int drawScore;

public:
    // Constructor
    Game();

    // Main Game Loop
    void run();

    // Game Functions
    void handleEvents();
    void draw();
    char checkWinner();
    bool checkDraw();
    void resetGame();
    void computerMove();
    bool findBlockingMove(int &row,int &col);
    bool findWinningMove(int &row,int &col);
    int minimax(bool isMaximizing);
};