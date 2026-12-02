#include <iostream>
using namespace std;

int main()
{
    cout << "====>>>> Array reverser <<<<====\n";

    // take the lenght of array from user
    cout << "Write the lenght of array : ";
    int lenght = 0;
    cin >> lenght;
    int nums[lenght] = {};
    int revlenght = lenght;

    // reversing process
    for (int i = 0; i < lenght; i++)
    {
        cout << "Enter Number" << i + 1 << " : ";
        cin >> nums[revlenght - 1];
        revlenght--;
    }
    cout << "=========================\n";
    // loop to print array after finish
    cout << "your revArray is = {";
    int j = 0;
    for (; j < lenght; j++)
    {
        cout << nums[j];
        if (j < lenght - 1)
            cout << ", ";
    }
    if (j = lenght)
        cout << "}" << endl;
    return 0;
}