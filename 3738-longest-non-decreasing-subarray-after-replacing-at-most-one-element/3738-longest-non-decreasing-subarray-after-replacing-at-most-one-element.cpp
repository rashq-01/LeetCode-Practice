class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n = nums.size();

        int prevSubarrLen = 0;
        int i = 0;

        int res = 1;

        while(i < n){
            int j = i;
            while(j+1 < n && nums[j] <= nums[j+1])j++;

            int len = j - i + 1;

            res = max(res , min(len + 1 , n));

            if(i>=2){
                bool changeLeft = (nums[i-2] <= nums[i]);
                bool changeCurr = (i+1 < n) && (nums[i-1] <= nums[i+1]);

                if(changeLeft || changeCurr){
                    res = max(res , prevSubarrLen + len);
                }
            }

            prevSubarrLen = len;
            i = j + 1;

        }

        return res;
        
    }
};