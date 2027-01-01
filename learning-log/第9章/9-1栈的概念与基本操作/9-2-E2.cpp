#include <iostream>
using namespace std;

class LinkStack 
{
    struct Node
    {
        int val;
        Node *next;
        Node(int v,Node *p) : val(v),next(p) {}

    };

    Node *top;
    int cnt;

public:
    
}