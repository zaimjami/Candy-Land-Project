#include <iostream>
#include "CandyLand.h"

int main()
{
    CandyLand c;
    c.loadCharacters("characters.txt");
    c.loadCandies("candies.txt");
    c.setOutputFile("outputfile.txt"); 
    c.startGame();
    c.setupStores(); 
    return 0;
}