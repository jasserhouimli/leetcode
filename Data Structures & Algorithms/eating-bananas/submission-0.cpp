class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        long long ans = INT_MAX;

        long long l = 1 , r = 1e9;

        while(l <=r){
            long long m = (l+r)/2;
            long long cc = 0;
            for(long long x : piles){
                cc+= ((x + m - 1) / m);
            }

            if(cc <= h){
                r = m-1;
                ans = min(ans , m);
            }else{
                l = m + 1;
            }
        }
        return ans;
    }
};
