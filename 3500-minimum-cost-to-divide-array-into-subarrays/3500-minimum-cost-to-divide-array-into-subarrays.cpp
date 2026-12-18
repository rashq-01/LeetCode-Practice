class Solution {
public:
    typedef long long ll;
    int n;

    // ll solve(int l ,int k, vector<ll>& prefixNums, vector<ll>& prefixCost,vector<ll>& dp){
    //     if(l==n)return 0;

    //     if(dp[l] != -1)return dp[l];

    //     ll best = LLONG_MAX;

    //     ll costBeforeStart = l>0 ? prefixCost[l-1] : 0;
    //     ll remainingCostSum = prefixCost[n-1] - costBeforeStart;

    //     for(int r=l;r<n;r++){
    //         ll subarrayCostSum = prefixCost[r] - costBeforeStart;

    //         ll currSubArrayCost = (prefixNums[r] * subarrayCostSum) + (k * remainingCostSum);

    //         best = min(best , currSubArrayCost + solve(r+1 , k , prefixNums , prefixCost,dp));
    //     }

    //     return dp[l] = best;
    // }

    long long minimumCost(vector<int>& nums, vector<int>& cost, int k) {
        // n = nums.size();

        // vector<ll> prefixNums(n);
        // vector<ll> prefixCost(n);
        // prefixNums[0] = nums[0];
        // prefixCost[0] = cost[0];

        // for(int i=1;i<n;i++){
        //     prefixCost[i] = prefixCost[i-1] + cost[i];
        //     prefixNums[i] = prefixNums[i-1] + nums[i];
        // }
        
        // vector<ll> dp(n,-1);
        // return solve(0,k,prefixNums,prefixCost,dp);



        n = nums.size();

        vector<ll> prefixNums(n);
        vector<ll> prefixCost(n);
        prefixNums[0] = nums[0];
        prefixCost[0] = cost[0];

        for(int i=1;i<n;i++){
            prefixCost[i] = prefixCost[i-1] + cost[i];
            prefixNums[i] = prefixNums[i-1] + nums[i];
        }
        
        vector<ll> dp(n+1,-1);
        dp[n] = 0;

        for(int l=n-1;l>=0;l--){
            ll costBeforeStart = (l>0) ? prefixCost[l-1] : 0;
            ll remainingCostSum = prefixCost[n-1] - costBeforeStart;

            ll best = LLONG_MAX;

            for(int r=l;r<n;r++){
                ll subArrayCostSum = prefixCost[r] -  costBeforeStart;
                ll currentCost = prefixNums[r] * subArrayCostSum + k * remainingCostSum;

                best = min(best,currentCost + dp[r+1]);
            }
            dp[l] = best;
        }

        return dp[0];

    }
};