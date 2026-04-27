#include <iostream>
using namespace std;
// TODO: solve TWO SUM problem

int main()
{
    int arr[] = {2, 4, 5, 6, 7, 2, 7, 4}; // target 11
    int len = sizeof(arr) / sizeof(arr[0]);
    int TwoSum = 0;
    for (int i = 0; i < len; i++)
    {
        for (int j = 1; j < len; j++)
        {
            TwoSum = arr[i] + arr[j];
            if (TwoSum == 11)
            {
                cout << "The index of TwoSum are: " << i << "," << j << endl;
            }
        }
        
    }
    
}
