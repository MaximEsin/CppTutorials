#include <iostream>
using namespace std;

void welcome();

char getYesNo();

void printResponse(char response);

void AskYesOrNoQuestion();

int main()
{
    AskYesOrNoQuestion();
    
    system("pause");
}

void welcome()
{
    cout << "Welcome! \n" << endl;
}

char getYesNo()
{
    cout << "Please answer y or n. \n" << endl;
    
    char response;
    
    cin >> response;
    
    return response;
}

void printResponse(char response)
{
    cout << response << endl;
}

void AskYesOrNoQuestion()
{
    welcome();
    
    char answer = getYesNo();
    
    printResponse(answer);
}