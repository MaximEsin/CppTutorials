#include <iostream>
#include <string>
using namespace std;

void AddToCount()
{
    static int count = 0;
    count++;
    cout << "AddToCount" << count << endl;
}

class Item
{
    public:
    Item()
    {
        cout << "Item::Item()" << endl;
    }
    ~Item()
    {
        cout << "Item::~Item()" << endl;
    }
};

class Critter
{
    public:
    static int CritterCount;
    
    Critter()
    {
        cout << "Critter::Critter()" << endl;
        CritterCount++;
    }
};

int Critter::CritterCount = 0;

int main()
{
   AddToCount();
   AddToCount();
    
    for (int i = 0; i < 10; i++)
    {
        AddToCount();
    }
    
    Item item;
    
    Critter::CritterCount = 13;
    
    cout << Critter::CritterCount << endl;
    
    Critter critter;
    cout << Critter::CritterCount << endl;
    
    Critter critter2;
    cout << Critter::CritterCount << endl;
    
    system("pause");
}