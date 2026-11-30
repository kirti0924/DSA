/*
Given an integer array, check if it contains any duplicates using hash set.
Input:
nums = [1, 2, 3, 1]
Output:
true
*/

#include <iostream>
#include <unordered_set>
using namespace std;
int main()
{
    int arr[] = {1, 2, 3, 1};
    int n = 4;
    unordered_set<int> s;
    bool duplicate = false;
    for(int i = 0; i < n; i++)
    {
        if(s.find(arr[i]) != s.end())
        {
            duplicate = true;
            break;
        }
        s.insert(arr[i]);
    }
    if(duplicate)
        cout << "true";
    else
        cout << "false";
    return 0;
}
