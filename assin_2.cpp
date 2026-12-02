#include <iostream>
using namespace std;

int main()
{
    string item [] = {"item1", "item2", "item3"};
    string size [] = {"S", "M", "L"};

    int itemS = sizeof(item) / sizeof(item[0]);
    int sizeS = sizeof(size) / sizeof(size[0]);
    
    cout << "================\n";
    for(int i=0; i < itemS; i++ )
    {
        cout << "Product :";
        cout << item[i] << endl;
        cout << "Sizes : ";
        for(int j=0; j < sizeS; j++ )
        {
            cout << size[j];
            if(j < sizeS-1)
                cout << ", ";
        }
        cout << "\n================\n";
    }

    return 0;
}