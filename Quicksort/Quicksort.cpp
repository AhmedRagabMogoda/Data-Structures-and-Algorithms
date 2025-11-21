#include <iostream>

using namespace std;

int partition1(int arr[],int left, int right)
{
    int i=left;
    int j=right;
    int piv=left;
    while(true)
    {
        while(arr[piv] <= arr[j] && piv!=j)
        {
            j--;
        }
        if(piv==j)
            break;
        else if(arr[piv]>arr[j])
        {
          swap(arr[piv],arr[j]);
          piv=j;
        }

        while(arr[piv] >= arr[i] && piv!=i)
        {
            i++;
        }
        if(piv==i)
            break;
        else if(arr[piv]<arr[i])
        {
          swap(arr[piv],arr[i]);
          piv=i;
        }
    }
    return piv;
}

int partition2(int arr[], int left, int right)
{
    int pivot = left;
    int i = left;
    int j = right+1;

    while (i<j)
    {
        do
        {
            i++;
        } while (arr[i] < arr[pivot]);

        do
        {
            j--;
        } while (arr[j] > arr[pivot]);

        if(i<j)
            swap(arr[i], arr[j]);
    }

    swap(arr[pivot], arr[j]);
    return j;
}


void quickSort(int arr[],int left,int right)
{
    if(left<right)
    {
        int piv=partition1(arr,left,right);
        quickSort(arr,left,piv-1);
        quickSort(arr,piv+1,right);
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
    quickSort(arr,0,n-1);
    print(arr,n);
    return 0;
}
