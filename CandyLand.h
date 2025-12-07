#ifndef CANDYLAND_H
#define CANDYLAND_H

#include <iostream>
#include <vector>
#include "Player.h"
#include "Board.h"
#include "CandyStore.h"
using namespace std;

// Struct for representing a card in the game
struct Card {
    string name;
    string color;
    bool variable = false;
};

// Struct for representing a character in the game
struct Character {
    string name;
    int gold;
    int stamina;
    Candy candies[9]; // Array of Candy objects
    int numCandies;
};

// Class representing the CandyLand game
class CandyLand {
private:
    Candy _candies[30];            // Array to store candies
    int _numCandies = 0;           // Counter for number of candies
    Player _players[2];            // Array to store players
    Character _characters[4];      // Array to store characters
    string _outputFileName;        // Name of the output file for game data

    Board _board;                  // Board object for the game

    string _winner;                // Name of the winner

    // Arrays to store various positions on the board
    int _firstPos[10] = {0,3,8,9,12,15,18,21,24,27};
    int _secondPos[9] = {29,32,35,38,41,44,47,50,53};
    int _thirdPos[9] = {58,61,64,67,70,73,76,79,82};

    // Arrays to store positions for each color on the board
    int _magenta[30] = {0,3,6,9,12,15,18,21,24,27,30,33,36,39,42,45,48,51,54,57,60,63,66,69,72,75,78,81,84,87};
    int _green[29] = {1,4,7,10,13,16,19,22,25,28,31,34,37,40,43,46,49,52,55,58,61,64,67,70,73,76,79,82,85};
    int _blue[29] = {2,5,8,11,14,17,20,23,26,29,32,35,38,41,44,47,50,53,56,59,62,65,68,71,74,77,80,83,86};

public:
    // Constructor
    CandyLand();
    
    // Methods for game setup and character/candy loading
    void loadCharacters(string filename);
    void loadCandies(string filename);
    void setOutputFile(string filename); 
    void setupStores(); 
    
    // Methods for printing game information
    void printCharacters();
    void printBoard();
    void printInfo(int playerIndex);
    void writeGameInfo(string info);
    void chooseCharacter(int playerIndex); 

    // Methods for gameplay
    void takeTurn(int playerIndex);
    void specialTile(int playerIndex);
    bool checkSkipTurn(int playerIndex); 

    // Method to start the game
    void startGame();

    // Methods for card actions and movements
    void chooseCard(int playerIndex); 
    string move(Card card, int playerIndex); 
    Card drawCard();
    int getColor(int position); 

    // Methods related to candy actions
    void useCandy(int playerIndex);
    Candy getCandy(string name); 
    Candy randomCandy(); 
    void checkStore(int playerIndex); 

    // Method to check for the end of the game
    bool endGame();              
};

#endif // CANDYLAND_H