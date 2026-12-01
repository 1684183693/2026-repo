#include <bits/stdc++.h>
using namespace std;
long long n[1004][10004];
long long k=0,num=0;

int main ()
{
	int t,nn,bl=1;
	cin >> t;
	for(int i=0;i<t;i++)
	{
		cin >> nn;
		for(int j=0;j<nn;j++)
		{
			cin>> n[i][j];
			num+=n[i][j];
			
			k+=n[i][j]%5;
			k=k%5;
			
		}
		num=num/5;
		for(int j=0;j<nn;j++)
		{
			if(n[i][j]>num)
				bl=0;
		}
		if(k!=0 || bl==0)
		cout << "F"<< endl;
		else
		cout << "T"<<endl;
		
		
		
	}
	
	
}
