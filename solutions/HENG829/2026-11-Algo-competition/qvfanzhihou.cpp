#include <iostream>
using namespace std;
#include <string>


int solve(string s);


int main() {

	ios_base::sync_with_stdio(false);
	cin.tie(NULL);

	int T;
	string s;
	int the_last[105];

	if (cin >> T) {
		int t = T;
		int i = 0;
		while (t--) {
			cin >> s;

			the_last[i] = solve(s);
			i++;
		}
	}

	for (int j = 0;j < T;j++) {
		cout << the_last[j] << endl;
	}

	return 0;
}

int solve(string s) {
	int total_ones = 0;//记录原字符串中1的个数
	for (char c : s) {
		if (c == '1') {
			total_ones++;
		}
	}

	int count = 0;//记录一段区间内反相后1的数量
	int max_count = 0;//实时记录最多的1的数量
	for (char c : s) {

		if (c == '0') {
			count++;
		}
		else {
			count--;
		}
		if (count > max_count) {
			max_count = count;
		}
		if (count < 0) {
			count = 0;
		}
	}
	return total_ones + max_count;
}