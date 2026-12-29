
class Solution {
public:
    int maxProfit(int n, vector<vector<int>>& edges, vector<int>& score) {
        int total = 1 << n;

        vector<int> pre(n, 0);

        for(auto &e : edges) {
            pre[e[1]] |= (1 << e[0]);
        }
    // here dp[mask]=Maximum profit for processed nodes
        vector<long long> dp(total, -1);
        dp[0] = 0;

        for(int mask = 0; mask < total; mask++) {
            if(dp[mask] == -1) continue;

            int pos = 1;
            int temp=mask;

            while(temp > 0) {
                pos += temp % 2;
                temp /= 2;
            }

            for(int i = 0; i < n; i++) {
                if((mask & (1 << i)) == 0 &&
                   (pre[i] & mask) == pre[i]) {
                    int newMask=mask | (1 << i);

                //for updating max profit
                    long long profit =dp[mask] + 1LL * score[i] * pos;

                    dp[newMask] = max(dp[newMask], profit);
                }
            }
        }

        return dp[total - 1];
    }
};
