#include <iostream>
#include <string>
using namespace std;

struct VectorLocation
{
    float X;
    float Y;
    float Z;
};

struct Player
{
    int Level;
    float Health;
    float Damage;
    float Stamina;
    
    VectorLocation Location = {0.f, 0.f, 0.f};
    
    void TakeDamage(float damage)
    {
        Health -= damage;
    }
    
    int GetLevel()
    {
        return Level;
    }
    
    void DisplayLocation()
    {
        cout << Location.X << " " << Location.Y << " " << Location.Z << endl;
    }
};

int main()
{
    Player P1;
    P1.Level = 1;
    P1.Health = 100.f;
    P1.Damage = 100.f;
    P1.Stamina = 100.f;
    
    cout << P1.GetLevel() << endl;
    
    P1.TakeDamage(40);
    
    cout << P1.Health << endl;
    
    P1.DisplayLocation();
    
    system("pause");
}