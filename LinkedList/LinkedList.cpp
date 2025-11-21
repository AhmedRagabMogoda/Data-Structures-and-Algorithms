#include <iostream>

using namespace std;

class LinkedList {
private:
    struct node{
    int item;
    node* next;
    };
    node* first;
    node* last;
    int length;

public:
    LinkedList()
    {
        last=first=NULL;
        length=0;
    }

    bool isEmpty()
    {
        return length==0;
    }

    void insertAtFirst(int elem)
    {
        node* newnode = new node;
        newnode->item = elem;
        if(isEmpty())
        {
            first=last=newnode;
            newnode->next = NULL;
        }
        else
        {
            newnode->next = first;
            first =  newnode;
        }
        length++;
    }

    void insertAtLast(int elem)
    {
        node* newnode = new node;
        newnode->item = elem;
        if(isEmpty())
        {
            first=last=newnode;
            newnode->next = NULL;
        }
        else
        {
            newnode->next = NULL;
            last->next = newnode;
            last = newnode;
        }
        length++;
    }

    void insertAtPOs(int pos,int elem)
    {
        if(pos<0 || pos>length)
        {
            cout<< "out of range";
        }
        else if(pos==0)
        {
           insertAtFirst(elem);
        }
        else if(pos==length)
        {
            insertAtLast(elem);
        }
        else
        {
            node* newnode = new node;
            newnode->item = elem;
            node* cur = first;
            for(int count = 0; count<(pos-1); count++)
            {
                cur= cur->next;
            }
            newnode->next = cur->next;
            cur->next = newnode;
            length++;
        }
    }

    void removeAtPos(int pos)
    {
        if(pos<0 || pos>length)
            cout<< "out of range";
        else if (isEmpty())
            cout<< "Linked List is Empty";
        else
        {
            node* cur = first;
            node* temp;
            for(int count = 0; count<(pos-1); count++)
            {
                cur= cur->next;
            }
            temp = cur->next;
            cur->next = temp->next;
            temp->next = NULL;
            delete temp;
            length--;
        }
    }

    void removeAtFirst()
    {
        if(isEmpty())
            cout << "Linked List is Empty";
        else if(length==1)
        {
            delete first;
            last=first=NULL;
            length--;
        }
        else
        {
            node* temp = first;
            first = first->next;
            delete temp;
            length--;
        }
    }

    void removeAtLast()
    {
        if(isEmpty())
            cout << "Linked List is Empty";
        else if(length==1)
        {
            delete first;
            last=first=NULL;
            length--;
        }
        else
        {
            node* cur = first->next;
            node* prev = first;
            while(cur != last)
            {
                prev = cur;
                cur = cur->next;
            }
            prev->next = NULL;
            last = prev;
            delete cur;
            length--;
        }
    }

    void removeElement(int elem)
    {
        if(isEmpty())
            cout << "Linked List is Empty";
        else if(first->item == elem)
        {
            node* temp = first;
            first = first->next;
            delete temp;
            length--;
        }
        else
        {
            node* cur = first->next;
            node* prev = first;
            while(cur != NULL)
            {
                if(cur->item == elem)
                    break;
                prev = cur;
                cur = cur->next;
            }
             if(cur == NULL)
                cout<<  "The Element is not found\n";
             else
             {
                 prev->next = cur->next;
                 if(last==cur)
                    last = prev;
                 cur->next = NULL;
                 delete cur;
                 length--;
             }
        }
    }

    void reverse()
    {
        node *prev, *cur, *next;
        prev=NULL;
        cur=first;
        next=cur->next;
        last=first;
        while(next != NULL)
        {
            next=cur->next;
            cur->next=prev;
            prev=cur;
            cur=next;
        }
        first = prev;
    }

    int Search(int elem)
    {
        node* cur = first;
        int pos = 0;
        while(cur != NULL)
        {
            if(cur->item == elem)
                return pos;
            cur = cur->next;
            pos++;
        }
        return -1;
    }

    void print()
    {
        node* cur = first;
        while(cur != NULL)
        {
            cout<< cur->item << " ";
            cur = cur->next;
        }
        cout<<endl;
    }

};
int main()
{
    LinkedList X;

    X.insertAtFirst(10);
    X.insertAtLast(20);
    X.insertAtLast(30);
    X.insertAtLast(40);
    X.insertAtLast(50);
    X.insertAtLast(60);
    X.insertAtLast(70);
    X.insertAtPOs(5,55);
    X.removeAtPos(3);
    X.removeAtFirst();
    X.removeAtLast();
    X.removeElement(20);
    X.print();
    cout << "element 55 at index : "<<X.Search(55)<<"\n";
    X.reverse();
    X.print();

    return 0;
}
