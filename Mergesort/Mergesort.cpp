#include <iostream>

using namespace std;

void merge(int arr[],int l, int m, int r)
{
    int i,j,k;
    int n1=(m-l)+1;
    int n2=(r-m);
    int* arr_left=new int[n1];
    int* arr_right=new int [n2];

    for(i=0;i<n1;i++)
    {
        arr_left[i]=arr[l+i];
    }
    for(j=0;j<n2;j++)
    {
        arr_right[j]=arr[m+1+j];
    }

    i=j=0;
    k=l;
    while(i<n1 && j<n2)
    {
        if(arr_left[i] <= arr_right[j])
        {
            arr[k]=arr_left[i];
            i++;
        }
        else
        {
          arr[k]=arr_right[j];
            j++;
        }
        k++;
    }
    while(i<n1)
    {
        arr[k]=arr_left[i];
        i++;
        k++;
    }
    while(j<n2)
    {
        arr[k]=arr_right[j];
        j++;
        k++;
    }
}

void mergeSort(int arr[],int L,int R)
{
    if(L < R)
    {
        int m=L+(R-L)/2; //=(L+R)/2
        mergeSort(arr,L,m);
        mergeSort(arr,m+1,R);

        merge(arr,L,m,R);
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
    mergeSort(arr,0,n-1);
    print(arr,n);
    return 0;
}
