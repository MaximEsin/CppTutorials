#include <iostream>
#include "Actor.h"
using namespace std;

void Actor::BeginPlay()
{
    cout << "Actor::BeginPlay()" << endl;
}

void Actor::ActorFunction()
{
    cout << "Actor::ActorFunction()" << endl;
}