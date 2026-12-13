#include <iostream>
#include <string>
using namespace std;

struct Container
{
    string name;
    int x;
    int y;
    int z;
};

int main()
{
    int a = 100;
    int* aPtr = &a;
    cout << *aPtr << endl;
    
    int b = 200;
    int* bPtr = &b;
    cout << *bPtr << endl;
    
    int numbers[] = { 1, 2, 3, 4, 5, 6, 7, 8, 9 };
    
    int* numPtr = numbers;
    cout << *numPtr << endl;
    
    numPtr++;
    cout << *numPtr << endl;
    
    numPtr += 3;
    cout << *numPtr << endl;
    
    Container container;
    container.name = "Sam";
    container.x = 1;
    container.y = 2;
    container.z = 3;
    
    Container* containerPtr = &container;
    cout << (*containerPtr).name << endl;
    cout << containerPtr->x << endl;
    
    
    system("pause");
}