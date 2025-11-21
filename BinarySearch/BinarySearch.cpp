#include <iostream>

using namespace std;

int binarySearch(int arr[],int left,int right,int elem)
{
    int m;
    while(left<=right)
    {
        m=(left+right)/2;
        if(arr[m]==elem)
            return m;
        else if(arr[m]>elem)
            right=m-1;
        else
            left=m+1;
    }
    return -1;
}

int main()
{
	int arr[] = { 2, 3, 4, 10, 40 };
	int n = sizeof(arr) / sizeof(arr[0]);

	int num;
	cout << "Enter an Integer :";
	cin >> num;

	int result = binarySearch(arr, 0, n - 1, num);
	if(result == -1)
		cout << "The Number : (" << num << ") Was Not Found." << endl;
	else
		cout << "The Number : (" << arr[result] << ") Was Found At Index : (" << result << ")" << endl;
    return 0;
}
