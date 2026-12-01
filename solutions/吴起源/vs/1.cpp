#include<bits/stdc++.h>
using namespace std;
int main()
{
	map <string,int> a;
	int n,num=1;
	cin >>n;
	string w;
	for(int i=0;i<n;i++)
	{
		cin >>w;
		if(a.count(w))
		{
			cout << a[w] <<endl;
		}
		else
		{
			a[w]=num;
			cout << a[w] <<endl;
			num++;
		}
			
	}
	
	
		
	
	return 0;
}
