#include<iostream>
#include "Player.h"

using namespace std;

// Default constructor for the Player class
Player::Player()
{
    _name="";       // Initialize player name to empty
    _stamina=0;     // Initialize stamina to 0
    _gold=0;        // Initialize gold to 0
    _position=0;    // Initialize position to 0
    _numCandies=0;  // Initialize number of candies to 0
}

// Set the player's name
void Player::setName(string name)
{
    _name = name;
}

// Get the player's name
string Player::getName()
{
    return _name;
}

// Set the player's position
void Player::setPosition(int pos)
{
    _position = pos;
}

// Get the player's position
int Player::getPosition()
{
    return _position;
}

// Set the player's gold amount
void Player::setGold(int gold)
{
    _gold = gold;
}

// Get the player's gold amount
int Player::getGold()
{
    return _gold;
}

// Set the player's stamina
void Player::setStamina(int stamina)
{
    _stamina = stamina;
}

// Get the player's stamina
int Player::getStamina()
{
    return _stamina;
}

// Set the character's name
void Player::setCharName(string name)
{
    _charname = name;
}

// Get the character's name
string Player::getCharName()
{
    return _charname;
}

// Print the player's inventory
void Player::printInventory()
{
    cout << "Name: " << _name << "\nStamina: " << _stamina << "\nGold: " << _gold << "\nPosition: " << _position << "\nCandies: " << endl;
    for(int i = 0; i < 9; i += 3)
    {
        cout << "[" << _inventory[i].name << "]   [" << _inventory[i+1].name << "]   [" << _inventory[i+2].name << "]\n" << endl;
    }
}

// Print the candies in the player's inventory
void Player::printCandies()
{
    for(int j = 1; j <= 9; j++)
    {
        cout << "[ (" << j << ")   " << _inventory[j-1].name << "]  ";
        if(j % 3 == 0)
        {
            cout << endl;
        }
    }
}

// Get a candy from the inventory by index
Candy Player::getCandy(int index)
{
    return _inventory[index];
}

// Remove a candy from the inventory by shifting elements
void Player::removeCandy(int index)
{
    for(int i = index; i < 8; i++)
    {
        _inventory[i] = _inventory[i+1];
    }
}

// Add a candy to the inventory (function body is missing)
void Player::addCandy(Candy candy)
{
    // Implementation needed
}

// Get the number of turns played
int Player::getTurns()
{
    return _turns;
}

// Set the number of turns played
void Player::setTurns(int turns)
{
    _turns = turns;
}

// Increment the number of turns played
void Player::incrementTurns(int turns)
{
    _turns += turns;
}

// Set a specific candy in the inventory at a given position
void Player::setCandy(int position, Candy candy)
{
    _inventory[position] = candy;
}

// Set the entire inventory with an array of candies
void Player::setInventory(Candy arr[], int length)
{
    if(length >= 9)
    {
        for(int i = 0; i < 9; i++)
        {
            _inventory[i] = arr[i];
        }
    }
    else
    {
        Candy c1;
        c1.name = "";
        c1.summary = "";
        c1.EffectType = "";
        c1.EffectValue = 0;
        c1.Type = "";
        c1.price = 0;
        for(int i = 0; i < length; i++)
        {
            _inventory[i] = arr[i];
        }
        for(int j = length; j < 9; j++)
        {
            _inventory[j] = c1;
        }
    }
}