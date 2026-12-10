class Solution {
public:
    int longestPalindrome(string s) {
        map<char,int> mp;

        for(char c : s){
            mp[c]++;
        }
        int ans = 0;
        for(auto &x : mp){
            
            ans += x.second - (x.second % 2);
            x.second -=  (x.second - (x.second % 2));
        }

        for(auto &x : mp){
            if(x.second == 1) return ans+1;
        }
        
        return ans;
    }
};