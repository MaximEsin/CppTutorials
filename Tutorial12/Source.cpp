#include <iostream>
#include <string>
using namespace std;

void ChangeStr(string& str)
{
    str += '!';
}

int main()
{
    string str = "Rogue";
    
    ChangeStr(str);
    cout << str << endl;
    
    system("pause");
}