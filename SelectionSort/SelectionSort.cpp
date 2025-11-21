#include <iostream>

using namespace std;

/***********************************************/

void SelectionSort(int arr[], int n)
{
    int minIdx;
    for(int i=0; i<(n-1); i++)
    {
        minIdx=i;
        for(int j=i+1; j<n; j++)
        {
            if(arr[j] < arr[minIdx])
                minIdx=j;
        }
        if(minIdx != i)
            swap(arr[minIdx],arr[i]);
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

/***********************************************************/

int minIndex(int arr[], int i, int j)
{
    if(i==j)
        return i;
    int index=minIndex(arr,i+1,j);
    return (arr[index] < arr[i] ?index :i);
}

void recurSelectionSort(int arr[],int n,int index=0)
{
    if(index==n)
        return;
    int k =minIndex(arr,index,n-1);
    if(k != index)
            swap(arr[k],arr[index]);
    recurSelectionSort(arr,n,index+1);
}

/***********************************************************/


int main()
{
    int arr[] = { 40, 0, 50, 30, 10,20 };
	int n = sizeof(arr) / sizeof(arr[0]);
	print(arr,n);
	SelectionSort(arr, n);
	print(arr,n);
	cout<<"********************************\n";
	int arr1[] = { 100,90,60,70,80,40, 0, 50, 30, 10,20 };
	n = sizeof(arr1) / sizeof(arr1[0]);
	print(arr1,n);
	recurSelectionSort(arr1,n);
	print(arr1,n);
    return 0;
}
