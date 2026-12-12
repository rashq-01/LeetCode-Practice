class Solution {
public:
    long long MAX = 100000;
    long long MIN = -100000;
    long long valCal(int idx1 , int idx2,vector<int>& nums){
        if(idx1!=-1 && idx2!=-1 && idx1!=idx2){
            long long ans = 1LL * nums[idx1] * nums[idx2];
            if(ans>0){
                long long fi = ans * MAX;
                return fi;
            }
            else{
                long long fi = ans * MIN;
                return fi;
            }
        }

        return LLONG_MIN;
    }
    long long maxProduct(vector<int>& nums) {
        long long negFirstLarge = -1;
        long long negSecLarge = -1;

        long long posFirstLarge = -1;
        long long posSecLarge = -1;

        for(int i=0;i<nums.size();i++){
            if(negFirstLarge == -1 || nums[i] <= nums[negFirstLarge]){
                negSecLarge = negFirstLarge;
                negFirstLarge = i;
            }
            else if(negSecLarge == -1 || nums[i] < nums[negSecLarge]){
                negSecLarge = i;
            }


            if(posFirstLarge == -1 || nums[i] >= nums[posFirstLarge]){
                posSecLarge = posFirstLarge;
                posFirstLarge = i;
            }
            else if(posSecLarge == -1 || nums[i]>nums[posSecLarge]){
                posSecLarge = i;
            }

        }
        vector<long long> ans;
        ans.push_back(valCal(negFirstLarge,negSecLarge,nums));
        ans.push_back(valCal(negFirstLarge,posFirstLarge,nums));
        ans.push_back(valCal(negFirstLarge,posSecLarge,nums));
        ans.push_back(valCal(negSecLarge,posFirstLarge,nums));
        ans.push_back(valCal(negSecLarge,posSecLarge,nums));
        ans.push_back(valCal(posFirstLarge,posSecLarge,nums));

        long long fi = ans[0];
        for(auto an : ans){
            fi = an > fi ? an : fi;
        }

        return fi;
        
    }
};