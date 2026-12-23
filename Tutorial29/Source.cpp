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
    
    void ObjectFunction()
    {
        cout << "Object::ObjectFunction()" << endl;
    }
};

class Actor : public Object
{
public:
    virtual void BeginPlay() override
    {
        cout << "Actor::BeginPlay()" << endl;
    }
    
    void ActorFunction()
    {
        cout << "Actor::ActorFunction()" << endl;
    }
};

class Pawn : public Actor
{
    public:
    virtual void BeginPlay() override
    {
        cout << "Actor::BeginPlay()" << endl;
    }
    void PawnFunction()
    {
        cout << "Actor::PawnFunction()" << endl;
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
       Object* Obj = ObjectArray[i];
        
        Actor* Act = dynamic_cast<Actor*>(Obj);
        
        if (Act)
        {
            Act->ActorFunction();
        }
        
        Pawn* Pwn = dynamic_cast<Pawn*>(Obj);
        
        if (Pwn)
        {
            Pwn->PawnFunction();
        }
    }
    
    delete PtrToObj;
    delete PtrToActor;
    delete PtrToPawn;
    
    system("pause");
}