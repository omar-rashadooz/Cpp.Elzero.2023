#include <iostream>
using namespace std;

int main()
{
    int nums[] = {10, 20, 30, 40, 50};
    int n = sizeof(nums) / sizeof(nums[0]);

    for (int i = 0; i < n; i++)
    {
        cout << nums[i] << endl;
        cout << "After\n";
    }
    return 0;
}