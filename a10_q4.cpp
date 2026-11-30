/*
Find the first non-repeating element in an array using a hash map.
Input:
[4, 5, 1, 2, 0, 4]
Output:
5
*/
#include <iostream>
#include <unordered_map>
using namespace std;
int main()
{
    int arr[] = {4, 5, 1, 2, 0, 4};
    int n = 6;
    unordered_map<int, int> mp;
    for(int i = 0; i < n; i++)
    {
        mp[arr[i]]++;
    }
    for(int i = 0; i < n; i++)
    {
        if(mp[arr[i]] == 1)
        {
            cout << "First non-repeating element: "<< arr[i];
            return 0;
        }
    }
    cout << "No non-repeating element";
    return 0;
}
