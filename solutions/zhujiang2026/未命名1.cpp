#include<bits/stdc++.h>
using namespace std;
int main()
{char a[10086];int xiaozimu=0,dazimu=0,shuzi=0,qita=0;fgets(a,10086,stdin);
for(int i=0;a[i]!='\n';i++)
{if(a[i]>='a'&&a[i]<='z')xiaozimu=xiaozimu+1;
else if(a[i]>='A'&&a[i]<='Z')dazimu=dazimu+1;
else if(a[i]>='1'&&a[i]<='9')shuzi=shuzi+1;
else qita=qita+1;} 
cout<<"大英文"<<dazimu<<"小英文"<<xiaozimu<<"数字"<<shuzi<<"其他"<<qita<<endl;
return 0; 
 } 
