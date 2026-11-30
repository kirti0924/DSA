/*
Given a linked list, determine whether it contains a loop (cycle) using a hash set.
A loop exists if some node’s next pointer points to a previous node in the list.
Input:
1 → 2 → 3 → 4 → 2 (back to node 2)
Output:
true*/

#include <iostream>
#include <unordered_set>
using namespace std;
class node
{
public:
    int data;
    node *next;
    node(int val)
    {
        data = val;
        next = NULL;
    }
};
bool detectLoop(node *head)
{
    unordered_set<node*> s;
    node *temp = head;
    while(temp != NULL)
    {
        if(s.find(temp) != s.end())
        {
            return true;
        }
        s.insert(temp);
        temp = temp->next;
    }
    return false;
}
int main()
{
    node *head = new node(1);
    head->next = new node(2);
    head->next->next = new node(3);
    head->next->next->next = new node(4);
    head->next->next->next->next = head->next;
    if(detectLoop(head))
        cout << "true";
    else
        cout << "false";
    return 0;
}
