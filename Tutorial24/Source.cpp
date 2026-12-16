#include <iostream>
#include <string>
using namespace std;

struct Character
{
    Character()
    {
        Name = "Name";
        Health = 100.f;
    }
    
    string Name;
    float Health;
    
    void PrintHealth()
    {
        cout << Health << endl;
    }
};

int main()
{
    for (int i = 1; i <= 10; i++)
    {
        Character* PtrToCharacter = new Character();
        
        cout << PtrToCharacter->Name << endl;
        
        PtrToCharacter->PrintHealth();
        
        delete PtrToCharacter;
    }
  
    
   
    
    system("pause");
}