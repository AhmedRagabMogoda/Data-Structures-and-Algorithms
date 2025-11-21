#include <iostream>

using namespace std;

int linearSearch(int arr[],int n,int elem)
{
    for(int i=0;i<n;i++)
    {
        if(arr[i]==elem)
            return i;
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

	int result = linearSearch(arr, n, num);
	if(result == -1)
		cout << "The Number : (" << num << ") Was Not Found." << endl;
	else
		cout << "The Number : (" << arr[result] << ") Was Found At Index : (" << result << ")" << endl;
    return 0;
}
