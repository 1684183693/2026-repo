#include <bits/stdc++.h>

using namespace std;

int main(){
	int hash_s[25] = {0};
	int hash_v[25] = {0};
	int t;
	cin >> t;
	while(t--){
		string s,v;
		cin >> s >> v;
		int cnt_s = 0;
		int cnt_v = 0;
 		for(int i = 0;i<s.size();i++){
			hash_s[s[i]-'a']++;
		}
		for(int i = 0;i<v.size();i++){
			hash_v[v[i]-'a']++;
		}//将两个字符串出现过的字母 及其出现次数录入哈希表
		int count_s = 0;
		int count_v = 0;
		char s1,s2;
		char v1,v2;
		for(int i = 0;i<26;i++){
			if(hash_s[i] > 2 && count_s == 0){
				cnt_s ++;
				count_s ++;
				s1 = hash_s[i] + 'a';
			}//统计出现字符串s中 次数>=2的字母s1
			if(hash_s[i] > 2){
				cnt_s ++;
				s2 = hash_s[i] + 'a';
				break;
			}//字母s2
			
		}
		for(int i = 0;i<26;i++){
			if(hash_v[i] >= 2 && count_v == 0){
				cnt_v ++;
				count_v ++;
				v1 = hash_v[i] + 'a';
			}//统计出现字符串v中 次数>=2的字母v1
			if(hash_v[i] >= 2){
				cnt_v ++;
				v2 = hash_v[i] + 'a';
				break;
			}//字母v2
		}
		if(cnt_s > 2 && cnt_v > 2){//两个字母串都有出现次数>2的字母
			if(s1 == v1){
				cout << s1 << s1 <<endl;
			}//如果存在两个字符串中都有的字母 那么他们的大小 即 s1 == v1 < s2 == v2
			else if(s2 == v2){
				cout << s2 <<s2 <<endl;
			}
			else{
				cout << "HENG!"<<endl;
			}
		}
		else {
			cout << "HENG!"<<endl;
		}
	}
}
