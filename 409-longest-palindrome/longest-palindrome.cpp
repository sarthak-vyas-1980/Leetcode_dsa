class Solution {
public:
    int longestPalindrome(string s) {
        unordered_map<char, int> mp;
        int ans = 0;
        bool flag = true;

        for(int i=0; i<s.length(); i++){
            mp[s[i]]++;
        }

        for(auto i: mp){
            if(i.second % 2 == 0) ans += i.second;
            else{
                if(flag){
                    ans += i.second;
                    flag = false; 
                }
                else ans += i.second - 1;
            }
        }
        return ans;
    }
};