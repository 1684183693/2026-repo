#include <iostream>
using namespace std;
int main()
{
	int n;
	cout<<"请输入数字个数：";
	cin>>n;
	int arr[10010];
	int start=0;
	int end=n-1;
	int a=end;
	int temp;
	for(int i=0;i<=a;i++)
	{
		cin>>arr[i];
	}
	while(start<end)
	{
		temp=arr[start];
		arr[start]=arr[end];
		arr[end]=temp;
		start++;
		end--;
	}
	for(int i=0;i<=a;i++)
	{
	    cout<<arr[i]<<" ";	
	}
	system("pause");
	return 0;
 } 
