#include <iostream>
using namespace std;

// TODO: Problem-1
int pob1()
{
    for (int i = 0; i < 5; i++)
    {
        for (int j = 0; j < 5; j++)
        {
            cout << "*";
        }
        cout << endl;
    }
    return 0;
}

// TODO: Problem-2
int pob2()
{
    for (int i = 0; i < 5; i++)
    {
        for (int j = 0; j <= i; j++)
        {
            cout << "*";
        }
        cout << endl; // TODO: Line breaker
    }
    return 0;
}

// TODO: Problem-3
int pob3()
{
    for (int i = 1; i <= 5; i++)
    {
        for (int j = 1; j <= i; j++)
        {
            cout << j;
        }
        cout << endl; // TODO: Line breaker
    }
    return 0;
}

// TODO: Problem-4
int pob4()
{
    for (int i = 1; i <= 5; i++)
    {
        for (int j = 0; j < i; j++)
        {
            cout << i;
        }
        cout << endl; // TODO: Line breaker
    }
    return 0;
}

// TODO: Problem-5
int pob5()
{
    for (int i = 0; i < 5; i++)
    {
        for (int j = 5; j > i; j--)
        {
            cout << "*";
        }
        cout << endl; // TODO: Line breaker
    }
    return 0;
}

// TODO: Problem-6
int pob6()
{
    for (int i = 5; i > 0; i--)
    {
        for (int j = 1; j <= i; j++)
        {
            cout << j;
        }
        cout << endl; // TODO: Line breaker
    }
    return 0;
}

// TODO: Problem-7
int pob7()
{
    
    return 0;
}

    int main()
    {
        pob1(); // pov-1
        pob2(); // pov-2
        pob3();  // pov-3
        pob4();  // pov-4
        pob5();  // pov-5
        pob6();  // pov-6
        pob7(); // pov-7
        return 0;
    }