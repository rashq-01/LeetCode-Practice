class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        int n = bulbs.size();
        
        vector<int> ans;

        sort(bulbs.begin() , bulbs.end());

        for(int i=0;i<n;i++){
            int curr = 1;
            while(i+1 < n && bulbs[i] == bulbs[i+1]){
                i++;
                curr++;
            }

            if(curr%2)ans.push_back(bulbs[i]);
        }

        return ans;
    }
};