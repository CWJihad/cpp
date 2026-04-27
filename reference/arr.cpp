// TODO: Write a function that prints all value of array (do not send entire array .. use pass by ref technique )

#include <iostream>
using namespace std;

void printArr(int* arr, int size)
{
    for (int i = 0; i < size; i++)
    {
    cout << arr[i] << " ";
    }    
}

int main()

{
    int arr[] = {30, 40, 50, 60};
    int len = sizeof(arr) / sizeof(arr[0]);
    cout << "Total memory space used in these array: " << sizeof(arr) << endl;
    cout << "One element memory space in array: " << sizeof(arr[0]) << endl;
    cout << "How many size used the array: " << len << endl;
    cout << "The array elements are: ";
    printArr(arr, len);

}