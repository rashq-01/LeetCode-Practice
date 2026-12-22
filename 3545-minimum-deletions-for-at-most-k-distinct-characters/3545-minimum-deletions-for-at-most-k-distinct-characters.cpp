class Solution {
public:
    int minDeletion(string s, int k) {
        if(s.size()<=1)return 0;
        
        vector<int> mp(26, 0);
        for(auto& ch : s)mp[ch -'a']++;

        sort(mp.begin() , mp.end());

        int ans = 0;
        for(int i=0;i<26-k;i++){
            if(mp[i] > 0)ans += mp[i];
        }

        return ans;

    }
};