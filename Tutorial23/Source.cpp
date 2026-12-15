#include <iostream>
#include <string>
using namespace std;

class Creature
{
public:
    Creature()
{
        Health = 100;
    cout<<"A creature has been created!"<<endl;
}
    
    void SetName(string name)
    {
        Name = name;
    }
    
    string GetName()
    {
        return Name;
    }
    
    float GetHealth()
    {
        return Health;
    }
    
    void TakeDamage(float damage)
    {
        float Total;
        Total = Health - damage;
        
        if (Total <= 0.f)
        {
            cout << GetName() << " has died!"<<endl;
        }
        else
        {
            Health -= damage;
        }
        
        cout << "Health = " << Health << endl;
    }
    
private:
    float Health;
    string Name;
    
protected:
    int NumberOfLimbs;
};

class Goblin : public Creature
{
    public:
    Goblin()
    {
        NumberOfLimbs = 5;
        
        SetName("Gobby");
    }
};

int main()
{
   Creature Igor;
    Igor.SetName("Igor");
    Igor.GetName();
    
    cout << Igor.GetHealth() << endl;
    
    Igor.TakeDamage(50);
    
    Goblin Gobby;
    
    cout << Gobby.GetName() << endl;
    
    system("pause");
}