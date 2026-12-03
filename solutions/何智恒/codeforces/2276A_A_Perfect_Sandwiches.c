#include<stdio.h>
int main(){
	int t,i;
	int cheese,sausage;
	int limit,ans;
	scanf("%d",&t);
	for(i=0;i<t;i++){
		scanf("%d %d",&cheese,&sausage);
		limit=cheese-sausage;
		if(cheese>sausage&&limit>0){
			if(limit<sausage)
				ans=limit;
			else
				ans=sausage;
		}
		else{
			ans=-1;
		}
		printf("%d\n",ans);
	}
	return 0;
} 
