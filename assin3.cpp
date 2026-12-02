#include <iostream>
using namespace std;

int main()
{
    int result=0;
    int nums[]={10, 20, -20, 13, 30, -30, 40};
    int numsS= sizeof(nums)/sizeof(nums[0]);
    for(int i=0; i<numsS ; i++)
    {
        if(nums[i] % 2 == 0 && nums[i] > 0)
        result = result + nums[i];
    }
    cout << "result is: " << result <<endl;

}