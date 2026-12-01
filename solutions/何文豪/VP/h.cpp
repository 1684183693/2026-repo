#include<bits/stdc++.h>

void solve() {
    std::string s1, s2;
    std::cin >> s1 >> s2;

    std::vector<int> n1(26, 0), n2(26, 0);
    int m1[26][26] = {0}, m2[26][26] = {0};

    for (int i=0; i<s1.size(); ++i) {
        for (int j=0; j<26; ++j) {
            if (n1[j] == 1)
                m1[j][s1[i] - 'a'] = 1;
        }
        n1[s1[i] - 'a'] = 1;
    }

    for (int i=0; i<s2.size(); ++i) {
        for (int j=0; j<26; ++j) {
            if (n2[j] == 1)
                m2[j][s2[i] - 'a'] = 1;
        }
        n2[s2[i] - 'a'] = 1;
    }

    for (int i=0; i<26; ++i) {
        for (int j=0; j<26; ++j) {
            if (m1[i][j] == m2[i][j] and m1[i][j]== 1){
                std::cout << (char)('a' + i) << (char)('a' + j) << '\n';
                return ;
            }
        }
    }
    std::cout << "HENG!" << '\n';
}

int main()
{
    int t;
    std::cin >> t;


    while (t--) 
        solve();

    return 0;
}