#include <iostream>
using namespace std;
void calc ( int num1, int num2, string oper);

int main()
{
    cout << "=============================\n";
    cout << "==>>> Simple calcutator <<<==\n";
    cout << "=============================\n";

    int num1, num2; string oper;
    cout << "num1 : "; cin >> num1;
    cout << "num2 : "; cin >> num2;
    cout << "operation (+,-,*,/): "; cin >> oper;

    calc(num1, num2, oper);
    return 0;
}

void calc ( int num1, int num2, string oper)
{
    if ( oper == "+")
        cout << "Result is : " << num1 + num2 << endl;
    else if ( oper == "-")
        cout << "Result is : " << num1 - num2 << endl;
    else if ( oper == "*")
        cout << "Result is : " << num1 * num2 << endl;
    else if ( oper == "/")
        cout << "Result is : " << num1 / num2 << endl;
    else
        cout << ">>>>> Unknown operation <<<<<" << endl;
    cout << "=============================\n";
    
}