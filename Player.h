#ifndef PLAYER_H
#define PLAYER_H

#include<string>
using namespace std;

struct Candy  
{
    string name;
    string summary;
    string EffectType;
    int EffectValue;
    string Type;
    int price;
    
};

class Player{
    private:
        string _name;
        int _stamina;
        int _gold;
        int _position;
        Candy _inventory[9];
        int _numCandies;
        int _turns=0;
        string _charname;

    public:

    Player();
    
    void setName(string); 
    string getName(); 

    void setCharName(string); 
    string getCharName(); 
    void setCandy(int, Candy); 

    int getTurns();
    void setTurns(int); 
    void incrementTurns(int); 

    void setPosition(int); 
    int getPosition(); 

    Candy getCandy(int); 
    void removeCandy(int); 
    void addCandy(Candy);

    void setStamina(int); 
    int getStamina(); 
    
    void setGold(int); 
    int getGold();

    void setInventory(Candy arr[], int); 
    void printInventory(); 
    void printCandies(); 
    
};

#endif
