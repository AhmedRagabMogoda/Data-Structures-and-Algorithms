#include <iostream>
#include <cassert>

using namespace std;
template <class t>
class LinkedQueue
{
private:
    struct node{
    t item;
    node* next;
    };
    node* front;
    node* rear;
    int length;
public:
    LinkedQueue()
    {
        front=rear=NULL;
        length=0;
    }

    bool isEmpty()
    {
        return length==0;
    }

    void enqueue(t element)
    {
        if(isEmpty())
        {
            front = new node;
            front->item = element;
            front->next = NULL;
            rear=front;
            length++;
        }
        else
        {
            node* newnode = new node;
            newnode->item = element;
            newnode->next = NULL;
            rear->next = newnode;
            rear = newnode;
            length++;
        }
    }

    void dequeue()
    {
        if(isEmpty())
            cout << "Queue is Empty";
        else
        {
            node* temp = front;
            if(front == rear)
            {
                front=rear=NULL;
                length--;
            }
            else
            {
                front = front->next;
                length--;
                temp->next=NULL;
                delete temp;
            }
        }
    }

    int getfront()
    {
        assert(!isEmpty());
        return front->item;
    }

    int getrear()
    {
        assert(!isEmpty());
        return rear->item;
    }

    void ClearQueue()
    {
        node* cur;
        while(front != NULL)
        {
            cur = front;
            front = front->next;
            delete cur;
        }
        rear=NULL;
        length=0;
    }

    void DisplayQueue()
    {
        node* cur = front;
        while(cur != NULL)
        {
            cout << cur->item << " ";
            cur= cur->next;
        }
    }

};

int main()
{
    LinkedQueue<int> x;
    x.enqueue(10);
    x.enqueue(20);
    x.enqueue(30);
    x.enqueue(40);
    x.enqueue(50);
    x.enqueue(60);
    //x.DisplayQueue();
    x.dequeue();
    //x.DisplayQueue();
    //x.ClearQueue();
    x.DisplayQueue();
    int val= x.getfront();
    cout << "\nval equal : " << val;
    return 0;
}
