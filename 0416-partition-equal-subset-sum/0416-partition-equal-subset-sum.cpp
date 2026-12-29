class Solution {
public:
    int f(int i, int sum, vector<int>& arr, int n, int target, vector<vector<int>>& dp){
        if(sum == target) return 1;
        if(i == n || sum > target) return 0;

        if(dp[i][sum] != -1) return dp[i][sum];

        return dp[i][sum] = (f(i+1, sum + arr[i], arr, n, target, dp) || f(i+1, sum, arr, n, target, dp));
    }

    bool canPartition(vector<int>& nums) {
        int n = nums.size(), s = 0;

        for(auto ele: nums) s += ele;

        if(s%2 != 0) return false;

        vector<vector<int>> dp(n, vector<int> (s/2 + 1, -1));

        return f(0, 0, nums, n, s/2, dp);
    }
};