#ifndef BOARD_H
#define BOARD_H

#include <iostream>
#include <vector>
#include "CandyStore.h"

// Define color codes for console output
#define RED "\033[;41m"     /* Red */
#define GREEN "\033[;42m"   /* Green */
#define BLUE "\033[;44m"    /* Blue */
#define MAGENTA "\033[;45m" /* Magenta */
#define CYAN "\033[;46m"    /* Cyan */
#define ORANGE "\033[48;2;230;115;0m"  /* Orange (230,115,0)*/
#define RESET "\033[0m"

using namespace std;

// Struct representing a tile on the board
struct Tile {
    string color;      // Color of the tile
    string tile_type;  // Type of the tile
    int player;        // Player on the tile
    int special;       // Special attribute of the tile
};

// Class representing the game board
class Board {
private:
    static const int _BOARD_SIZE = 83;                        // Total number of tiles on the board
    Tile _tiles[_BOARD_SIZE];                                 // Array of tiles
    static const int _NUM_CANDY_STORES = 3;                   // Number of candy stores on the board
    int _candy_store_position[_NUM_CANDY_STORES];             // Positions of candy stores
    CandyStore _candyStores[_NUM_CANDY_STORES];               // Array of candy stores
    int _positions[2];                                        // Positions of players

public:
    // Constructor
    Board();

    // Methods for board setup and display
    void resetBoard();
    void displayTile(int tileIndex);
    void displayBoard();

    // Methods for managing special tiles and candy stores
    void setSpecials(); 
    int getSpecial(int tileIndex);
    int getPosition(int playerIndex); 
    void addStores(CandyStore store, int storeIndex, int position);
    CandyStore getStore(int storeIndex);
    int isStore(int tileIndex);

    // Methods for player movement and position
    bool setPlayerPosition(int playerIndex, int position);
    int getPlayerPosition(int playerIndex) const;

    // Get the size of the board
    int getBoardSize() const;
    
    // Move player on the board
    void movePlayer(int playerIndex, int position);

};

#endif // BOARD_H
