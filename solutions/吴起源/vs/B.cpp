#include <bits/stdc++.h>

using namespace std;

int main(){
	int t;
	cin >> t;
	while(t--){
		int x;
		cin >> x;
		
		int left = 1;
		int right = x;
		int ans = right;
		while(left<right){
			int mid = (left+right)/2;
			int a = mid;
			int b = mid;
			int c = x -a*b;
			if(c > x){
				right = mid - 1;
			}
			else {
				int m = min(a,c);
				int M = max(a,c);
				int cur = M - m;
				ans = min(ans,cur);
				if(cur > ans){
					right = mid - 1;
				}
			}
			
		}
		cout << ans << endl;
	}
}
