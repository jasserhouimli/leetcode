class Solution {
public:
    int maxLengthBetweenEqualCharacters(string s) {
        map<char,vector<int>> mp;



        for(int i = 0;i<s.size();i++){
            mp[s[i]].push_back(i);
        }

        int ans = -1;

        bool exist = false;
        for(auto &x : mp){
            auto arr = x.second;
            cout << x.first << " : ";
            for(int x : arr){
                cout << x << " ";
            }
            cout << endl;
            if(arr.size() > 1){
                ans = max(ans , arr[arr.size() - 1] - arr[0] -1);
                exist = true;
            }
        }


        return exist ? ans : -1;
    }
};