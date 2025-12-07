#ifndef CANDYSTORE_H
#define CANDYSTORE_H

#include "Player.h" // Include the player header for Candy structure

using namespace std;

// Class representing a Candy Store in the game
class CandyStore {
private:
    Candy _candies[3];  // Array to store available candies, limited to 3
    int _position;      // Position of the Candy Store in the game world

public:
    // Constructor
    CandyStore(); 

    // Remove a candy from the store by name
    void removeCandy(string name); 

    // Add a candy to the store at a specified index
    void addCandy(Candy candy, int index);

    // Display all candies available in the store
    void displayCandy();

    // Get a specific candy from the store by index
    Candy getCandy(int index); 

    // Print details of all the candies in the store
    void printCandies();

    // Get the position of the Candy Store
    int getPosition();

    // Set the position of the Candy Store
    void setPosition(int position);

    // Shop function to handle buying/selling of candies
    void shop();
};

#endif // CANDYSTORE_H