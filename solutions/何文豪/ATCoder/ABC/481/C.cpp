#include <bits/stdc++.h>

std::vector<std::string> act;
std::map<std::string, int> ng;
int q;
int id = 1;

void solve() {
    std::string s;
    std::cin >> s;


    
    if (ng[s] == 0) {
        ng[s] = id++;
    }

     std::cout << ng[s] << '\n';
}

int main() {
    std::ios::sync_with_stdio(0);
    std::cin.tie(0);


    std::cin >> q;
    act.reserve(q);


    while (q--) solve();
    return 0;

}