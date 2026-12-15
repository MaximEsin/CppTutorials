#include <iostream>
#include <string>
using namespace std;

class Animal
{
    public:
    string Name;
    int Age;
    int NumberOfLimbs;
    Animal()
    {
        cout << "An Animal is born!" << endl;
        
        Name = "Default Name";
        Age = 1;
        NumberOfLimbs = 3;
    }
    
    Animal(string name, int age, int limbs): Name(name), Age(age), NumberOfLimbs(limbs)
    {
       // Name = name;
      //  Age = age;
     //   NumberOfLimbs = limbs;
        
        Report();
    }
    
    void Report()
    {
        cout<<endl;
        cout<<"Name: "<<Name<<endl;
        cout<<"Age: "<<Age<<endl;
        cout<<"NumberOfLimbs: "<<NumberOfLimbs<<endl;
        cout<<endl;
    }
};

class Dog : public Animal
{
    public:
    Dog()
    {
        cout << "Dog is born!" << endl;
    }
    Dog(string name, int age, int limbs) : Animal(name, age, limbs)
    {
        
    }
    
    void Speak()
    {
        cout<< "Woof!" << endl;
    }
};

class Corgi : public Dog
{
    public:
    
};

int main()
{
   Animal animal;
    animal.Report();
    
    Animal animal2("Cheetah", 7, 5);
    animal2.Report();
    
    Dog dog("Spot", 4, 5);
    dog.Speak();
    
    Corgi corgi;
    corgi.Speak();
    
    system("pause");
}