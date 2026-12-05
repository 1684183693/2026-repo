#include<bits/stdc++.h>
using namespace std; 
void quicksort(int a[],int l,int r)
{if(l>=r)return; 
int i=l,j=r;
int pivot=a[l];
while(i<j)
{while(i<j&&a[j]>=pivot) j--;
a[i]=a[j];
while(i<j&&a[i]<=pivot)i++;
a[j]=a[i];
} 
a[i]=pivot;
quicksort(a,l,i-1);
quicksort(a,i+1,r);
}
int main()
{
int arr[]={5,2,9,1,5,6};
int n=sizeof(arr)/sizeof(arr[0]);
quicksort(arr,0,n-1); 
for(int i=0;i<n;i++)
{cout<<arr[i]<<" "; 
}return 0;
}
