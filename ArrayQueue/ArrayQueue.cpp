#include <iostream>
#include <cassert>

using namespace std;

template <class t>

class ArrayQueue
{
private:
    int rear;
    int front;
    int length;
    int maxsize;
    t* arr;
public:
    ArrayQueue(int size)
    {
        if(size<0)
            maxsize=100;
        else
            maxsize=size;
        front=0;
        rear=maxsize-1;
        length=0;
        arr= new t[maxsize];
    }

    bool isEmpty()
    {
        return length==0;
    }

    bool isFull()
    {
        return length==maxsize;
    }

    void addQueue(t element)
    {
        if(isFull())
            cout << "queue is full";
        else
        {
            rear=(rear+1)%maxsize;
            arr[rear]=element;
            length++;
        }
    }

    void deleteQueue()
    {
        if(isEmpty())
            cout << "queue is empty";
        else
        {
            front=(front+1)%maxsize;
            length--;
        }
    }

    int frontQueue()
    {
        assert(!isEmpty());
        return arr[front];
    }

    int rearQueue()
    {
        assert(!isEmpty());
        return arr[rear];
    }

    void printQueue()
    {
        if(isEmpty())
            cout << "Queue is Empty";
        else
        {
            for(size_t count=front; count != (rear+1)%maxsize; count=(count+1)%maxsize)
            {
                cout << arr[count] << " ";
            }
        }
    }

    int queuesearch(int element)
    {
        int pos = -1;
        if(isEmpty())
            cout << "Queue is Empty";
        else
        {
            for(size_t count=front; count != (rear+1)%maxsize; count=(count+1)%maxsize)
            {
                if(arr[count]== element)
                {
                    pos=count;
                    break;
                }
            }
        }
        return pos;
    }
};

int main()
{
    ArrayQueue<int> x(10);
    x.addQueue(5);
    x.addQueue(10);
    x.addQueue(15);
    x.addQueue(20);
    x.addQueue(25);
    //x.printQueue();
    x.deleteQueue();
    int y = x.queuesearch(20);
    cout << y<<" : idex of element 20" << endl;
    x.printQueue();
    return 0;
}
