#include <algorithm>
#include <iostream>
#include <string>

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int test_count;
    std::cin >> test_count;
    while (test_count--) {
        int n, m;
        std::cin >> n >> m;

        int top = n + 1;
        int bottom = 0;
        int left = m + 1;
        int right = 0;

        for (int row = 1; row <= n; ++row) {
            std::string line;
            std::cin >> line;
            for (int col = 1; col <= m; ++col) {
                if (line[col - 1] == '#') {
                    top = std::min(top, row);
                    bottom = std::max(bottom, row);
                    left = std::min(left, col);
                    right = std::max(right, col);
                }
            }
        }

        std::cout << (top + bottom) / 2 << ' ' << (left + right) / 2 << '\n';
    }

    return 0;
}

