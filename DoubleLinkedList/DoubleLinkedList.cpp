#include <iostream>

using namespace std;

template <class t>
class DoubleLinked{
private:
    struct node{
        t item;
        node* prev;
        node* next;
    };
    node* first;
    node* last;
    int length;

public:
    DoubleLinked()
    {
        first=last=NULL;
        length=0;
    }

    bool isEmpty()
    {
        return length==0;
    }

    void insertfirst(t elem)
    {
        node* newnode=new node;
        newnode->item=elem;
        if(isEmpty())
        {
            newnode->next=newnode->prev=NULL;
            first=last=newnode;
        }
        else
        {
            newnode->prev=NULL;
            newnode->next=first;
            first->prev=newnode;
            first=newnode;
        }
        length++;
    }

    void insertlast(t elem)
    {
        node* newnode=new node;
        newnode->item=elem;
        if(isEmpty())
        {
            newnode->next=newnode->prev=NULL;
            first=last=newnode;
        }
        else
        {
            newnode->prev=last;
            newnode->next=NULL;
            last->next=newnode;
            last=newnode;
        }
        length++;
    }

    void insertAtPos(int pos,t elem)
    {
        if(pos<0 || pos>length)
            cout<<"Out of Range\n";
        else if(pos==0)
            insertfirst(elem);
        else if(pos==length)
            insertlast(elem);
        else
        {
            node* newnode=new node;
            newnode->item=elem;
            node* cur=first;
            for(size_t count=0; count<(pos-1); count++)
            {
                cur=cur->next;
            }
            newnode->prev=cur;
            newnode->next=cur->next;
            (cur->next)->prev=newnode;
            cur->next=newnode;
            length++;
        }
    }

    void removefirst()
    {
        if(isEmpty())
            cout<<"LinkedList is Empty";
        else
        {
            node* temp=first;
            first=first->next;
            first->prev=NULL;
            delete temp;
            length--;
        }
    }

    void removelast()
    {
        if(isEmpty())
            cout<<"LinkedList is Empty";
        else
        {
            node* temp=last;
            last=last->prev;
            last->next=NULL;
            delete temp;
            length--;
        }
    }

    void removeAtPos(int pos)
    {
        if(pos<0 || pos>length)
            cout<<"Out of Range\n";
        else if(pos==0)
            removefirst();
        else if(pos==length)
            removelast();
        else
        {
            node* cur=first;
            for(size_t count=0; count<pos; count++)
            {
                cur=cur->next;
            }
            (cur->next)->prev=cur->prev;
            (cur->prev)->next=cur->next;
            length--;
            delete cur;
        }
    }

    void removeElement(t elem)
    {
        if(isEmpty())
            cout<<"The Linked list is Empty\n";
        else if(first->item==elem)
            removefirst();
        else
        {
            node* cur=first->next;
            while(cur!=NULL)
            {
                if(cur->item==elem)
                    break;
                cur=cur->next;
            }
            if(cur==NULL)
                cout<<"The Element is not there...\n";
            else if(cur->next==NULL)
                removelast();
            else
            {
                (cur->next)->prev=cur->prev;
                (cur->prev)->next=cur->next;
                length--;
                delete cur;
            }
        }
    }

    int search(t elem)
    {
        if(isEmpty())
             return -1;
        else
        {
            node* cur=first;
            int pos=0;
            while(cur!=NULL)
            {
                if(cur->item==elem)
                    return pos;
                cur=cur->next;
                pos++;
            }
            if(cur==NULL)
                return -1;
        }

    }

    void print()
    {
        if(isEmpty())
            cout<<"Linked list is Empty\n";
        else
        {
            node* cur=first;
            while(cur!=NULL)
            {
                cout<<cur->item<< " ";
                cur=cur->next;
            }
            cout<<endl;
        }
    }


};
int main()
{
    DoubleLinked<char> X;
    X.insertfirst('A');
    X.insertlast('Z');
    X.insertAtPos(1,'B');
    X.insertAtPos(2,'C');
    X.insertAtPos(3,'D');
    X.insertAtPos(4,'E');
    X.insertAtPos(5,'F');
    X.insertAtPos(6,'G');
    X.print();
    X.removefirst();
    X.removelast();
    X.removeAtPos(3);
    X.removeAtPos(3);
    X.print();
    X.removeElement('S');
    X.removeElement('B');
    X.print();
    cout<<"the Element G at index : " << X.search('G');
    return 0;
}
