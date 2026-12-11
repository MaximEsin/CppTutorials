#include <iostream>
#include <string>
using namespace std;

enum PlayerStatus
{
    PS_Crouched,
    PS_Walking,
    PS_Running,
};

const float RunSpeed = 800.f;
const float WalkSpeed = 500.f;
const float CrouchSpeed = 350.f;

void UpdateMovementSpeed(PlayerStatus status, float& speed)
{
    switch (status)
    {
    case PS_Crouched:
        speed = RunSpeed;
        break;
    case PS_Walking:
        speed = WalkSpeed;
        break;
    case PS_Running:
        speed = CrouchSpeed;
        break;
    default:
        speed = WalkSpeed;
    }
}

int main()
{
    float MovementSpeed;
    
    PlayerStatus status = PS_Walking;
    
    UpdateMovementSpeed(status, MovementSpeed);
    
    cout << MovementSpeed << endl;
    
    system("pause");
}