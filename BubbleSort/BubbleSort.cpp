#include <iostream>

using namespace std;

void bubbleSort(int arr[],int n)
{
    bool flag=true;
    for(int i=0;i<n-1;i++)
    {
        for(int j=0;j<(n-i-1);j++)
        {
            if(arr[j]>arr[j+1])
            {
                swap(arr[j],arr[j+1]);
                flag=false;
            }
        }
        if(flag==true)
                break;
    }
}

void bubbleSortRec(int arr[],int n)
{
    if(n==1)
        return;
    for(int i=0;i<n-1;i++)
    {
        if(arr[i]>arr[i+1])
            swap(arr[i],arr[i+1]);
    }
    bubbleSortRec(arr,n-1);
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
    int arr[] = { 40, 0, 50, 30, 10,20 };
	int n = sizeof(arr) / sizeof(arr[0]);
	print(arr,n);
	bubbleSort(arr, n);
	print(arr,n);
	cout<<"********************************\n";
	int arr1[] = { 100,90,60,70,80,40, 0, 50, 30, 10,20 };
	n = sizeof(arr1) / sizeof(arr1[0]);
	print(arr1,n);
	bubbleSortRec(arr1,n);
	print(arr1,n);
    return 0;
}
