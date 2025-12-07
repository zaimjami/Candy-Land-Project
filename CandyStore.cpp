#include "CandyStore.h"
#include <iostream>

using namespace std;

// Constructor for CandyStore
CandyStore::CandyStore() {
    Candy temp = {"", "", "", 0, "", 0}; // Temporary Candy object with default values
    for (int i = 0; i < 3; i++) {
        _candies[i] = temp; // Initialize all candies in the store to the default value
    }
}

// Remove a specific candy from the store by name
void CandyStore::removeCandy(string name) {
    for (int i = 0; i < 3; i++) {
        if (_candies[i].name == name) {
            Candy temp = {"", "", "", 0, "", 0}; // Temporary Candy object with default values
            _candies[i] = temp; // Replace the candy with the default value
        }
    }
}

// Display all available candies in the store
void CandyStore::displayCandy() {
    for (int j = 1; j <= 3; j++) {
        cout << "[ (" << j << ") " << _candies[j-1].name << "]  ";
    }
    cout << endl;
}

// Get a specific candy from the store by index
Candy CandyStore::getCandy(int i) {
    return _candies[i]; // Return the candy at the specified index
}

// Add a specific candy to the store at a given index
void CandyStore::addCandy(Candy candy, int i) {
    _candies[i] = candy; // Set the candy at the specified index
}

// Print details of all candies in the store
void CandyStore::printCandies() {
    cout << "This is all of the candies in the candystore:" << endl;
    for (int i = 0; i < 3; i++) {
        cout << "Name: " << _candies[i].name << "\nSummary: " << _candies[i].summary << "\nEffect: " << _candies[i].EffectType << "\nEffect value: " << _candies[i].EffectValue << "\nType of Candy: " << _candies[i].Type << "\nCandy Price: " << _candies[i].price << endl;
        if (i < 2) {
            cout << "--------------------------" << endl;
        }
    }   
}

// Get the position of the Candy Store
int CandyStore::getPosition() {
    return _position; // Return the store's position
}

// Set the position of the Candy Store
void CandyStore::setPosition(int position) {
    _position = position; // Set the store's position
}