class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int,int> KtoV;
        unordered_map<int,int> VtoK;
        for(auto& op : operations){
            int key = op[0];
            int val = op[1];

            if(VtoK.count(key)){
                int oldKey = VtoK[key];
                VtoK.erase(key);
                KtoV[oldKey] = val;
                VtoK[val] = oldKey;
            }else{
                KtoV[key] = val;
                VtoK[val] = key;
            }
        }

        for(auto& val : nums){
            if(KtoV.count(val)){
                val = KtoV[val];
            }
        }

        return nums;
    }
};