class Solution {
public:
    bool check(int speed , vector<int>& piles , long long h){
        long long totalHour = 0;
        for(int i=0;i<piles.size();i++){
            long long  t = (piles[i] + (1LL * speed) - 1) / speed;
            totalHour += t;

            if(totalHour>h)return false;
        }

        return totalHour<=h;
    }
    int minEatingSpeed(vector<int>& piles, int h) {
        int n = piles.size();

        int low = 1;
        int high = piles[0];


        for(int i=1;i<n;i++){
            low = min(low , piles[i]);
            high = max(high , piles[i]);
        }


        int ans = high;

        while(low<=high){
            int mid = low + (high - low) / 2;

            bool canEatAtThisSpeed = check(mid,piles,(long long)h);

            if(canEatAtThisSpeed){
                ans = min(ans , mid);
                high = mid - 1;
            }else{
                low = mid + 1;
            }
        }

        return ans;

    }
};