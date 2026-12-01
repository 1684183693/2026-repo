#include <bits/stdc++.h>
using namespace std;
bool cmp(string a,string b)
{
	return a+b>b+a;
	
}
int main()
{
	string  str[25];
	int n;
	cin >> n;
	for(int i=0;i<n;i++)
	{
		cin >> str[i];
		
	}
	sort(str,str+n,cmp);
	for(int j=0;j<n;j++)
	{
		cout << str[j];
	}
	return 0;
	
	
	
}
