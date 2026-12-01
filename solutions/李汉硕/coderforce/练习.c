#include<stdio.h>
long long ans[1005][1005];
int main() {
    int n, m, q;
    scanf("%d %d %d", &n, &m, &q);
    int i, j;

    for (i = 1;i <= n;i++) {
        for (j = 1;j <= m;j++) {
            long long x;
            scanf("%lld", &x);
            ans[i][j] = ans[i - 1][j] + ans[i][j - 1] - ans[i - 1][j - 1] + x;
        }
    }
    for (i = 0;i < q;i++) {
        int x1, y1, x2, y2;
        scanf("%d %d %d %d", &x1, &y1, &x2, &y2);
        long long total = ans[x2][y2] - ans[x1 - 1][y2] - ans[x2][y1 - 1] + ans[x1 - 1][y1 - 1];
        printf("%lld\n", ans);
    }
    return 0;
}//this is a test~