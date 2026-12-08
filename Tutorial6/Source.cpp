#include <iostream>
using namespace std;

void welcome()
{
    cout << "Welcome! \n" << endl;
}

void printNumber(int number)
{
    cout << number << endl;
}

int add(int number1, int number2)
{
    return number1 + number2;
}

int main()
{
    welcome();
    
    printNumber(10);
    
    int c = add(10, 20);
    
    printNumber(c);

    system("pause");
}
