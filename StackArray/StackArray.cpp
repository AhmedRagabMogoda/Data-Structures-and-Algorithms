#include <iostream>

using namespace std;
#define MAX_SIZE 100

template <class t>

class StackArray{
private:
    int Top;
    t Items[MAX_SIZE];

public:
    StackArray(): Top(-1) {}

    void push(t Element)
    {
        if(Top > MAX_SIZE)
            cout <<"stack is full";
        else{
            Top++;
            Items[Top]=Element;
        }
    }

    bool IsEmpty()
    {
        return (Top<0);
    }

    void pop()
    {
        if(IsEmpty())
            cout<<"Stack is Empty";
        else
            Top--;
    }

    void pop(t&Element)
    {
        if(IsEmpty())
            cout<<"Stack is Empty";
        else{
            Element=Items[Top];
            Top--;
        }
    }

    void getTop(t&Element)
    {
        if(IsEmpty())
            cout<<"Stack is Empty";
        else
            Element=Items[Top];
    }

    void print()
    {
        for(size_t count=0; count<=Top; count++)
        {
            cout<<Items[count]<<" ";
        }
        cout<<endl;
    }

};
int main()
{
    StackArray <int> x;
    x.push(5);
    x.push(6);
    x.push(7);
    x.push(8);
    x.print();
    int val;
    x.getTop(val);
    cout<<val<< " : is the TOP\n";
    x.pop();
    x.pop();
    x.pop();
    x.print();

    return 0;
}
