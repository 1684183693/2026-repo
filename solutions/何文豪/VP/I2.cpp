#include <bits/stdc++.h>

void solve() {
    std::string s1, s2;
    std::cin >> s1 >> s2;

    std::vector<int> first1(150, -1), first2(150, -1), last1(150, -1), last2(150, -1);

    for (int i=0; i<s1.size(); ++i) {
        if (first1[s1[i]] == -1) 
            first1[s1[i]] = i;
        last1[s1[i]] = i;

    }

    for (int i=0; i<s2.size(); ++i) {
        if (first2[s2[i]] == -1)
            first2[s2[i]] = i;
        last2[s2[i]] = i;
    }

    for (int i = 'a'; i<='z'; ++i) {
        for (int j = 'a'; j <= 'z'; ++j) {
            std::string s = "";
            s += char(i);
            s += char(j);

            if (first1[s[0]] != -1 and first2[s[0]] != -1 and last1[s[1]] != -1 and last2[s[1]] != -1)
                if (first1[s[0]] < last1[s[1]] and first2[s[0]] < last2[s[1]]) {
                    std::cout << s << '\n';
                    return ;
                }

        }
    }

    std::cout << "HENG!" << '\n';
}

int main() {
    std::ios::sync_with_stdio(0);
    std::cin.tie(0);

    int t;
    std::cin >> t;

    while (t--) 
        solve();

    return 0;
}
