/*
Count the frequency of each number in an array using a hash map.
Input:
nums = [2, 3, 2, 4, 3, 2]
Output:
• 2 → 3 times
• 3 → 2 times
• 4 → 1 time
*/
#include <iostream>
#include <unordered_map>
using namespace std;
int main()
{
    int arr[] = {2, 3, 2, 4, 3, 2};
    int n = 6;
    unordered_map<int, int> mp;
    for(int i = 0; i < n; i++)
    {
        mp[arr[i]]++;
    }
    for(auto x : mp)
    {
        cout << x.first << " appears "<< x.second << " times" << endl;
    }
    return 0;
}
