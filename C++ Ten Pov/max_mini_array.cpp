#include <iostream>
using namespace std;

int range;
int lst[] = {};

int maxFind(int a, int b)
{
    if (a > b)
    {
        return a;
    }
    else
    {
        return b;
    }
}

int MaxFinderOfArray()
{
    int max = lst[0];
    for (int i = 1; i < range; i++)
    {
        max = maxFind(lst[i], max);
    }
    return max;
}

int miniFind(int a, int b)
{
    if (a < b)
    {
        return a;
    }
    else
    {
        return b;
    }
}

int MiniFinderOfArray()
{

    int mini = lst[0];
    for (int i = 1; i < range; i++)
    {
        mini = miniFind(lst[i], mini);
    }
    return mini;
}

int main()
{
    int choice;
    cout << "0 for Max-Mini both\n1 for Max number\n2 for Mini number" << endl;
    cout << "Enter your choice: ";
    cin >> choice;

    if (choice != 0 and choice != 1 and choice != 2)
    {
        cout << "Invalid Choice";
    }

    else
    {
        cout << "\nEnter size of array: ";
        cin >> range;
        cout << "\nEnter values in array" << endl;

        for (int i = 0; i < range; i++)
        {
            cin >> lst[i];
        }

        int max = MaxFinderOfArray();
        int mini = MiniFinderOfArray();

        if (choice == 0)
        {
            cout << endl;
            cout << "The max number of array is: " << max << endl;
            cout << endl;
            cout << "The mini number of array is: " << mini << endl;
        }

        else if (choice == 1)
        {
            cout << "The max number of array is: " << max << endl;
        }

        else if (choice == 2)
        {
            cout << "The mini number of array is: " << mini << endl;
        }
    }

    

    return 0;
}
