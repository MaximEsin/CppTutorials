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
        cout << "Actor::BeginPlay()" << endl;
    }
};

class Pawn : public Actor
{
    public:
    virtual void BeginPlay() override
    {
        cout << "Actor::BeginPlay()" << endl;
    }
};

int main()
{ 
    Object* PtrToObj = new Object;
    Actor* PtrToActor = new Actor;
    Pawn* PtrToPawn = new Pawn;
    
    Object* ObjectArray[] = { PtrToObj, PtrToActor, PtrToPawn };
    
    for (int i = 0; i < 3; i++)
    {
        ObjectArray[i]->BeginPlay();
    }
    
    delete PtrToObj;
    delete PtrToActor;
    delete PtrToPawn;
    
    system("pause");
}