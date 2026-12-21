class Solution {
public:
    int dp[41][41][1999];
    bool isDigit(char ch){
        return ch<='9'&&ch>='0';
    }
    bool isAlpha(char ch){
        return ch>='a' && ch<='z';
    }
    bool dfs(int i,int j,int diff,string& s1, string& s2){
        if(i==s1.size() && j==s2.size())return diff == 0;

        if(dp[i][j][diff + 999] != -1)return dp[i][j][diff + 999];

        if(i<s1.size() && isDigit(s1[i])){
            int num = 0;
            for(int k=i;k<s1.size() && k<i+3 && isDigit(s1[k]); k++){
                num = num * 10 + (s1[k] - '0');
                if(dfs(k + 1, j, diff+num , s1,s2)){
                    return dp[i][j][diff + 999] = true;
                }
            }
        }


        if(j<s2.size() && isDigit(s2[j])){
            int num = 0;
            for(int k=j;k<s2.size() && k<j+3 && isDigit(s2[k]);k++){
                num = num * 10 + (s2[k] - '0');
                if(dfs(i,k+1,diff-num,s1,s2)){
                    return dp[i][j][diff + 999] = true;
                }
            }
        }

        if(diff>0 && j<s2.size() && isAlpha(s2[j])){
            if(dfs(i,j+1,diff-1,s1,s2)){
                return dp[i][j][diff + 999] = true;
            }
        }

        if(diff<0 && i<s1.size() && isAlpha(s1[i])){
            if(dfs(i+1 , j , diff + 1 , s1 ,s2)){
                return dp[i][j][diff + 999] = true;
            }
        }

        if(diff == 0 && i < s1.size() && j < s2.size() && s1[i] == s2[j]){
            if(dfs(i+1 , j + 1 , diff , s1 , s2)){
                return dp[i][j][diff + 999] = true;
            }
        }

        return dp[i][j][diff + 999] = false;
    }
    bool possiblyEquals(string s1, string s2) {
        memset(dp,-1,sizeof(dp));

        return dfs(0,0,0,s1,s2);
    }
};