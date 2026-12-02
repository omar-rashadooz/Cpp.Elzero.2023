#include <iostream>
using namespace std;

int main()
{
    int theNum = 7;
    int tries  = 1;
    int atries = 3;
    int answer;

    cout << "==>>>>>> Guess the number <<<<<<==" << endl;

    while(tries <= atries)
    {
        cout << "Guess number between (1~10): ";
        cin >> answer;

        if (answer == theNum)
        {
            cout << "you are won the number was " << theNum << endl;
            break;
        }
        else
        {
            cout << "Wrong answer, Try agian!" << endl;
            cout << "Tries : " << tries << "/" <<atries << endl;
            tries ++;
        }
        cout << "===============================\n";
        if (tries == atries+1)
        {
            cout << "You are failed!, The number was "<< theNum << endl;
            break;
        }
    }
    return 0;
}
