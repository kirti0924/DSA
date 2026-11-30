/*
Given two arrays, find the common elements using a hash set.
Input:
A = [1, 2, 3, 4]
B = [3, 4, 5, 6]
Output:
3, 4
*/

#include <iostream>
#include <unordered_set>
using namespace std;
int main()
{
    int A[] = {1, 2, 3, 4};
    int B[] = {3, 4, 5, 6};
    int n = 4, m = 4;
    unordered_set<int> s;
    unordered_set<int> result;
    for(int i = 0; i < n; i++)
    {
        s.insert(A[i]);
    }
    for(int i = 0; i < m; i++)
    {
        if(s.find(B[i]) != s.end())
        {
            result.insert(B[i]);
        }
    }
    cout << "Common elements: ";
    for(int x : result)
    {
        cout << x << " ";
    }
    return 0;
}
