#include <bits/stdc++.h>

using namespace std;

int main(){
	int n;
	cin >> n;
	string s;
	cin >> s;
	vector<char> ans;
	bool flag = 0;
	for(int i = 0;i<n;i++){
		if(s[i] == '0'){
			flag = 1;
		}
	}
	if(flag == 1){
		for(int i = 1;i<n;i++){
			ans.push_back('&');
		}
	}
	else {
		ans.push_back('^');
		for(int i = 2;i<n;i++){
			ans.push_back('&');
		}
	}
	for(char a : ans){
		cout << a;
	}
}
