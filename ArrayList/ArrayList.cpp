#include <iostream>

using namespace std;
template <class t>
class ArrayList{
private:
    t* arr;
    int maxsize;
    int length;
public:
    ArrayList(int size)
    {
        if(size<0)
            maxsize=100;
        else
            maxsize=size;
        length=0;
        arr = new t[maxsize];
    }

    bool isEmpty()
    {
        return length==0;
    }

    bool isFull()
    {
        return length==maxsize;
    }

    int getsize()
    {
        return length;
    }

    void print()
    {
        for(size_t count=0;count<length;count++)
        {
            cout << arr[count] << " ";
        }
    }

    void insertAt(int pos,int elem)
    {
        if(isFull())
            cout <<"Array is Full\n";
        else if (pos<0 || pos>length)
            cout <<"Out of Range \n";
        else
        {
            for(size_t count=length;count>pos;count--)
            {
                arr[count]=arr[count-1];
            }
            arr[pos]=elem;
            length++;
        }
    }

    void removeAt(int pos)
    {
        if(isEmpty())
            cout << "Array is Empty";
        else if(pos<0 || pos>length)
            cout << "Out of Range";
        else
        {
            for(size_t count=pos;count<length;count++)
                arr[count]=arr[count+1];

            length--;
        }
    }

    void insertAtEnd(int elem)
    {
        if(isFull())
            cout <<"Array is Full\n";
        else
        {
            arr[length]=elem;
            length++;
        }
    }

    int search(int elem)
    {
        for(size_t count=0;count<length;count++)
        {
            if(arr[count]==elem)
                return count;
        }
        return -1;
    }

    void insertNoDuplicate(int elem)
    {
        if(isFull())
            cout << "Aray is Full";
        else if(search(elem) == -1)
            insertAtEnd(elem);
        else
            cout << "the Element is there ....\n";
    }

    void update(int pos,int elem)
    {
        if(pos<0 || pos>length)
            cout << "Out of Range";
        else
            arr[pos]=elem;
    }

    void clear()
    {
        length=0;
    }

};

int main()
{
    ArrayList<int> x(10);
    x.insertAtEnd(5);
    x.insertAtEnd(15);
    x.insertAtEnd(25);
    x.insertAtEnd(35);
    x.insertAtEnd(45);
    x.insertAtEnd(55);
    x.insertAt(1,10);
    x.removeAt(4);
    x.update(3,30);
    x.insertNoDuplicate(30);
    x.print();


    return 0;
}
