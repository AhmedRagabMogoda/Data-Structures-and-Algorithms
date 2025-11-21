#include <iostream>

using namespace std;

void insertionSort(int arr[],int n)
{
    int key, j;
    for(int i=1; i<n; i++)
    {
        key=arr[i];
        j=i-1;
        while(j>=0 && arr[j] > key)
        {
            arr[j+1]=arr[j];
            j=j-1;
        }
        arr[j+1]=key;
    }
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
    insertionSort(arr,n);
    print(arr,n);

    return 0;
}
