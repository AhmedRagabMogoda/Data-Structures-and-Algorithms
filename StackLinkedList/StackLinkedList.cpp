#include <iostream>

using namespace std;

template <class t>
class StackLinkedList{
private:
    struct node{
    t item;
    node* next;
    };
    node* Top;

public:
    StackLinkedList()
    {
        Top=NULL;
    }

    void push(t element)
    {
        node* newItemPtr = new node;
        if(newItemPtr==NULL)
            cout<<"Stack push cannot allocated memory";
        else{
           newItemPtr->item=element;
           newItemPtr->next=Top;
           Top=newItemPtr;
        }
    }

    bool isEmpty()
    {
        return Top==NULL;
    }

    void pop()
    {
      if(isEmpty())
        cout<<"Stack is Empty";
      else{
        node* Temp=Top;
        Top=Top->next;
        Temp=Temp->next=NULL;
        delete Temp;
      }
    }

    void pop(t&element)
    {
      if(isEmpty())
        cout<<"Stack is Empty";
      else{
        element=Top->item;
        node* Temp=Top;
        Top=Top->next;
        Temp=Temp->next=NULL;
        delete Temp;
      }
    }

    void getTop(t&element)
    {
      if(isEmpty())
        cout<<"Stack is Empty";
      else{
        element=Top->item;
      }
    }

    void display()
    {
      node* Cur=Top;
      while(Cur!=NULL)
      {
          cout<<Cur->item<<" ";
          Cur=Cur->next;
      }
      cout<<endl;
    }
};



int main()
{

    StackLinkedList<int> v;
    v.push(5);
    v.push(55);
    v.push(555);
    v.push(5555);
    v.push(5555);
    v.push(50000);
    v.display();
    int val;
    v.getTop(val);
    cout<<val<<" : is the Top\n";
    v.pop();
    v.pop();
    v.pop();
    v.display();
    v.pop(val);
    cout<<val<<" : is pop value\n";
    v.display();

    return 0;
}
