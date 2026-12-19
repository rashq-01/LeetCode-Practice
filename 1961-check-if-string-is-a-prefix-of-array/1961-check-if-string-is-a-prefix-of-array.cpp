class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int j = 0;
        for(int i=0;i<words.size();i++){
            if(j>=s.size())return true;
            if(words[i].size() > s.size()-j)return false;
            if(words[i] != s.substr(j,words[i].size()))return false;
            j+=words[i].size();
        }

        return j>=s.size();
    }
};