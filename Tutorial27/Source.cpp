#include <iostream>
#include <string>
using namespace std;

class Object
{
public:
    virtual void BeginPlay()
    {
        cout << "Object::BeginPlay()" << endl;
    }
};

class Actor : public Object
{
    public:
    virtual void BeginPlay() override
    {
        Object::BeginPlay();
        cout << "Actor::BeginPlay()" << endl;
    }
};

class Pawn : public Actor
{
    public:
    virtual void BeginPlay() override
    {
        cout << "Pawn::BeginPlay()" << endl;
    }
};

int main()
{
   Object* obj = new Object();
    obj->BeginPlay();
    delete obj;
    
    Actor* a = new Actor();
    a->BeginPlay();
    delete a;
    
    Pawn* p = new Pawn();
    p->BeginPlay();
    delete p;
    
    system("pause");
}