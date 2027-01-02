class Solution {
public:
    int lastStoneWeightII(vector<int>& stones) {
        int sum = 0, n = stones.size();
        for(int i = 0; i < n; i++) sum += stones[i];

        int k = sum/2;
        vector<int> dp(k+1, 0);

        for(int ele: stones){
            for(int j = k; j >= ele; j--) dp[j] = max(dp[j], dp[j-ele] + ele);
        }

        return (sum - (2 * dp[k]));
    }
};