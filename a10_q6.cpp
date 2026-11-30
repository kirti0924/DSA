/*
You are given a binary tree (not a binary search tree). Write a program to check if
the tree contains any duplicate node values using hash set.
Your task is to:
1. Return true (or print "Duplicates Found") if there exists at least one duplicate value.
2. Otherwise, return false (or print "No Duplicates").
*/

#include <iostream>
#include <unordered_set>
using namespace std;
class node
{
public:
    int data;
    node *left;
    node *right;
    node(int val)
    {
        data = val;
        left = NULL;
        right = NULL;
    }
};
bool checkDuplicate(node *root, unordered_set<int> &s)
{
    if(root == NULL)
        return false;
    if(s.find(root->data) != s.end())
        return true;
    s.insert(root->data);
    if(checkDuplicate(root->left, s))
        return true;
    if(checkDuplicate(root->right, s))
        return true;
    return false;
}
int main()
{
    node *root = new node(10);
    root->left = new node(20);
    root->right = new node(30);
    root->left->left = new node(40);
    root->left->right = new node(20);
    unordered_set<int> s;
    if(checkDuplicate(root, s))
        cout << "Duplicates Found";
    else
        cout << "No Duplicates";
    return 0;
}
