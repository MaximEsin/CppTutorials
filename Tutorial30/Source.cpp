#include <iostream>
#include <string>
#include "Object.h"
#include "Actor.h"
#include "Pawn.h"
using namespace std;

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