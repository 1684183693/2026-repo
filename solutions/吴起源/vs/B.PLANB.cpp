#include <bits/stdc++.h>
using namespace std;
int main(){
	int T;
	cin >> T;
	for(int i = 0;i < T;i ++){
		int  x;
		cin >> x;
		int ans = x,A;
		for(int j = 0;j <x/2+1;j++){
			int c = x - j*j;
			if(j*j > x){
				break;
			}
			int M = max(j,c);
			int m = min(j,c);
			int cur = M - m;
			if(cur <= ans){
				ans = cur;
				A = j;
			}
			ans = min(ans,cur);
		}
		for(int j = 1;j < A;j ++){
			int M = max(A + j,x - A*(A + j));
			int m = min(A,x - A * (A + j));
			ans = min(ans,M - m);
		}
		for(int j = 1;j < A;j ++){
			int M = max(A,x - A*(A - j));
			int m = min(A - j,x - A * (A - j));
			ans = min(ans,M - m);
		}
		cout << ans <<endl;
	}
	return 0;
}
