#include <bits/stdc++.h>
using namespace std;
int main()
{
	int t,n,x,y;
	
	cin >> t;

	for(int j=0;j<t;j++)
	{	
		int xmax=0,ymax=0;
		cin >> n;
	for(int i=0;i<n;i++)
	{
		cin >> x >> y;
		if(x>xmax)
		{
			xmax=x;
			ymax=y;
		}
		else if( x == xmax && y>ymax)
		{
			ymax==y;
		}
	
		
	}	
		cout << xmax <<" " <<ymax<<endl;
	}
}
