class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        int n = nums.size();

        long long ans = 0;

        for(int i=0;i<n;i++){
            int MIN = INT_MAX;
            int MAX = INT_MIN;
            for(int j=i;j<n;j++){
                MIN = min(MIN , nums[j]);
                MAX = max(MAX , nums[j]);

                ans += (MAX-MIN);
            }
        }

        return ans;
    }
};