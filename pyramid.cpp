#include <iostream>
using namespace std;

int main()
{

    while (1)
    {
        int l = 0;
        int h;
        cout << "Enter the height of pyramid (0=Q): ";
        cin >> h;

        for (int i = 0; i < h; i++)
        {
            for (int j = 0; j <= l; j++)
                cout << "#";
            l++;
            cout << endl;
        }
        if (h == 0)
            break;
    }
}
