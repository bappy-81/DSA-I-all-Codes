#include<bits/stdc++.h>
using namespace std;

class Node
{
public:
    int data;
    Node*next;

    Node(int v)
    {
        data=v;
        next =nullptr;
    }

};



class linklist
{

public:
    Node*start=nullptr;

    void insert_first(int v)
    {
        Node*node=new Node(v);
        node->next=start;
        start = node;

    }

    void insert_end(int v)
    {
        Node*p=start;
         while (p!= nullptr){
             p=p->next;
         }
         cout<<"\n";
    }
void delete_first(){
if(start!=nullptr){

    start = start->next;

}


}
void delete_last(){
if(start != nullptr){
   Node*p= start;
   while(p->next->next!=nullptr){
    p= p->next;
   }
   p->next = nullptr;
   }
}



    void traverse()
    {
        Node*p=start;
        while (p!= nullptr)
        {
            cout<<p->data<<"\t";
            p=p->next;
        }
      cout<<"\n";

    }
};
int main()
{

    linklist lst;
    lst.insert_first(10);
    lst.traverse();
    lst.insert_first(6);
    lst.traverse();
    lst.insert_first(7);
    lst.traverse();
    lst.insert_first(3);
    lst.traverse();
    lst.insert_first(9);
    lst.traverse();
    lst.insert_first(3);
    lst.traverse();
cout<<"Delete 1st element"<<endl;
    lst.delete_first();
    lst.traverse();
    lst.delete_last();
    lst.traverse();



    return 0;
}
