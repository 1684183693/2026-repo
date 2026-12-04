#include<bits/stdc++.h>
using namespace std;
int main()
{
int a;
cin>>a;
while(a>0){
int b; cin>>b;char c[b];cin>>c;int d=0;for(int i=0;i<b;i++){if(c[i]!=c[b-1])d=d+1;
}a--;cout<<d<<endl; 
}return 0;	
} 
