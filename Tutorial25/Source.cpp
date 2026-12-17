#include <iostream>
#include <string>
using namespace std;

class Character
{
public:
    Character()
    {
        cout << "Character constructor" << endl;
    }
    ~Character()
    {
        cout << "Character destructor" << endl;
        
        delete CharacterAge;
        delete CharacterHealth;
    }
    
    int* CharacterAge = new int(1);
    float* CharacterHealth = new float(2.f);
};

int main()
{
   Character* PtrToCharacter = new Character();
    delete PtrToCharacter;
    
   
    
    system("pause");
}