#include <iostream>
#include <string>
using namespace std;

void Print(string str)
{
    cout << str << endl;
};

void Print(int i)
{
    cout << i << endl;
};

void Print(string str1, string str2)
{
    cout << str1 << str2 << endl;
}

void Print(string str, int i)
{
    cout << i << str << endl;
}

int main()
{
    Print("Hello World");
    Print(3);
    Print("Str1 ", "Str2");
    Print("str", 2);
    
    system("pause");
}