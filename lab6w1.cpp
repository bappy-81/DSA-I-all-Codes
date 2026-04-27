#include<bits/stdc++.h>
using namespace std;

class Node
{
public:
    int data;
    Node* next;
    Node* prev;

    Node(int v)
    {
        data=v;
        next=nullptr;
        prev=nullptr;
    }
};
class LinkedList
{
public:
    Node* start=nullptr;

    void traverse()
    {
        Node*p=start;
        while(p!=nullptr)
        {
            cout<<p->data<<"\t";
            p=p->next;
        }
        cout<<"\n";
    }
    void inf(int v)
    {
        Node* p=new Node(v);
        if(start==nullptr)
        {
            start= p;
        }
        else
        {
            p->next=start;
            start->prev=p;
            start=p;
        }

    }
    void ine(int v)
    {
        Node* n=new Node(v);
        Node* p=start;
        while(p->next!=nullptr)
        {
            p=p->next;
        }
        n->prev =p;
        p-> next=n;

    }
    void delf()
    {
        if(start!=nullptr)
        {
            start->next->prev=nullptr;
            start=start->next;
        }
    }
    void dele()
    {
        if(start!= nullptr)
        {
            Node*p=start;
            while(p!=nullptr)
            {
                p=p->next;
            }
            p->prev->next=nullptr;
        }
    }

};

int main()
{

    LinkedList l;
    cout<<"Insert At First: "<<endl;
    l.inf(5);
    l.traverse();

    l.inf(7);
    l.traverse();

    l.inf(2);
    l.traverse();

    l.inf(10);
    l.traverse();

    cout<<"Insert At Last: "<<endl;
    l.ine(14);
    l.traverse();

    l.ine(17);
    l.traverse();

    cout<<"Deletion First Node"<<endl;
    l.delf();
    l.traverse();
    l.delf();
    l.traverse();
    cout<<"Deletion Last Node"<<endl;
    l.dele();
    l.traverse();
    l.dele();
    l.traverse();




}

