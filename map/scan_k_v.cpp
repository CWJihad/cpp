#include <iostream>
#include <map>
using namespace std;

// TODO: Scan the elements of the array and find out which element is there how many times by using map data structure

int main() {
    //FIXME: This is provided by AI
    // int arr[] = {1, 2, 3, 2, 4, 5, 2, 3, 4, 5};
    // int size = sizeof(arr) / sizeof(arr[0]);

    // map<int, int> countMap;

    // for (int i = 0; i < size; i++) {
    //     countMap[arr[i]]++; // OR
    //     // countMap[arr[i]] = countMap[arr[i]] + 1;
    // }

    // cout << "Element\tCount" << endl;
    // for (auto pair : countMap) {
    //     cout << pair.first << "\t" << pair.second << endl;
    // }

    //TODO: This is provided by an experience programmer
    int lst[] = {2,3,4,5,6,2,2,3,3,4,5,5,4,5,5,7,5,2,4,7,6,9,7,6,4,3,2,4,6,7,8,6,5,};
    int len = sizeof(lst) / sizeof(lst[0]);
    map <int,int> count_store;

    for (int i = 0; i < len; i++)
    {
        int key = lst[i];
        count_store[key] = count_store[key] + 1;
    }

    cout << "Value \t Count" << endl;
    for (auto pair : count_store)
    {
        cout << pair.first << "\t" << pair.second << endl;
    }
    
    return 0;
}