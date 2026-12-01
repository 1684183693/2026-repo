#include<bits/stdc++.h>
using namespace std;
int main()
{
	auto s;
	int i=0;
	while(s!="\n")
	{
		scanf("%c",&s);
		if(s=='o')
		{
			i++;
		}
	}
	if(i%2==0)
	{
		printf("odd");
	}
	else
	{
		printf("even");
		
	}
	return 0;
}
