#include <iostream>
#include <string>
using namespace std;

int main()
{
    string MyString = "My dog's name is: ";
    
    string first = "Spot ";
    string last = "Jones ";
    
    MyString += first + last;
    cout << MyString << endl;
    
    system("pause");
}