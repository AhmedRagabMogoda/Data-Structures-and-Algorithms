#include <iostream>

using namespace std;

void heapify(int arr[],int n,int index)
{
    int left=2*index+1;
    int right=2*index+2;
    int max=index;

    if(left<n && arr[left]>arr[max])
        max=left;
    if(right<n && arr[right]>arr[max])
        max=right;
    if(max!=index)
    {
        swap(arr[max],arr[index]);
        heapify(arr,n,max);
    }
}

void buildHeap(int arr[],int n)
{
    for(int i=n/2-1; i>=0; i--)
    {
        heapify(arr,n,i);
    }
}

void heapSort(int arr[],int n)
{
    buildHeap(arr,n);
    for(int i=n-1; i>=0; i--)
    {
        swap(arr[0],arr[i]);
        heapify(arr,i,0);
    }
}

void swap(int &x,int &y)
{
    int temp=x;
    x=y;
    y=temp;
}

 void print(int arr[], int n)
 {
     for(int i=0; i<n; i++)
     {
        cout<<arr[i]<<" ";
     }
     cout<<endl;
 }

int main()
{
    int arr[]={8,4,5,7,6,3,2,1,0};
    int n=sizeof(arr)/sizeof(arr[0]);
    print(arr,n);
    heapSort(arr,n);
    print(arr,n);
    return 0;
}
