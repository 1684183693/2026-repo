# 买卖股票的最佳时期II

## 题目标签：动态规划

### 思路：

本题的关键在于两个状态的确定：
dp[i][0]表示到第i天时持有股票(不一定是在这一天购买了股票)，有两种可能能够得到这种状态：
1.在第i - 1天时就持有股票；
2.在第i - 1天时不持有股票，并在第i天时购买了股票；
因此dp[i][0] = max(dp[i - 1][0],dp[i - 1][1] - prices[i - 1]);   (数组prices下标从0开始)

dp[i][1]表示到第i天时不持有股票(不一定是在这一天卖掉了股票)，同样也有两种可能能得到这种状态：
1.在第i - 1天时就不持有股票；
2.在第i - 1天时持有股票，并在第i天时卖出该股票；
因此dp[i][1] = max(dp[i - 1][1],dp[i - 1][0] + prices[i - 1]);

最终返回最后一天时不持有股票的结果dp[m][1]，不需要考虑持有股票的结果因为最后不持有股票的情况的结果一定比持有股票的结果大。

代码：

```
class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int m = prices.size();
        vector<vector<int>>dp(m + 1,vector<int>(2,0));
        dp[1][0] = -prices[0];
        dp[1][1] = 0;
        for(int i = 2;i <= m;i++)
        {
            dp[i][0] = max(dp[i - 1][0],dp[i - 1][1]  - prices[i - 1]);
            dp[i][1] = max(dp[i - 1][1],dp[i - 1][0] + prices[i - 1]);
        }
        return dp[m][1];
    }
};
```
