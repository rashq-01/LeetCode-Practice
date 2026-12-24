class Solution {
public:

    int getSuccessfullPair(int& spell , vector<int>& potions,long long success){
        int low = 0;
        int high = potions.size() - 1;

        while(low <= high){
            int mid = low + (high - low)/2;

            long long currPro = (long long)potions[mid] * spell;

            if(currPro < success){
                low = mid + 1;
            }else{
                high = mid - 1;
            }
        }

        int ans = potions.size() - low;

        return max(ans , 0);
    }
    vector<int> successfulPairs(vector<int>& spells, vector<int>& potions, long long success) {

        sort(potions.begin() , potions.end());

        vector<int> ans;

        for(auto& spell : spells){

            int currSuccessfullPair = getSuccessfullPair(spell , potions , success);

            ans.push_back(currSuccessfullPair);
        }

        return ans;
    }
};