#include <iostream>
#include <string>
using namespace std;

class Dog
{
public:
    
    Dog();
    string Name;
    int Age;
    float Health;
    
    void Bark()
    {
        cout<<"Bark!"<<endl;
    }
};

Dog::Dog()
{
    Bark();
        
    Name = "Default Name";
    Age = 18;
    Health = 100;
};

int main()
{
    Dog Spot;
    
    Spot.Bark();
    
    cout << Spot.Name << endl;
    cout << Spot.Age << endl;
    cout << Spot.Health << endl;
    
    system("pause");
}