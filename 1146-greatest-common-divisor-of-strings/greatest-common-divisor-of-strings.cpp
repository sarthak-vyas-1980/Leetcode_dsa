class Solution {
public:
    string gcdOfStrings(string str1, string str2) {
        int k = 0;
        string ans = "", answer = "";

        for(int k=0; k<min(str1.length(), str2.length()); k++){
            ans += str1[k];
            if(str1[k] != str2[k]) break;
            if (str1.length() % ans.length() != 0 || str2.length() % ans.length() != 0) {
                continue;
            }
            int i = k+1, j = k+1, m = 0;
            bool flag = true;

            for(int index = k+1; index < max(str1.length(), str2.length()); index++){
                if(i < str1.length() && str1[i++] != ans[m]){
                    flag = false;
                    break;
                }
                if(j < str2.length() && str2[j++] != ans[m]){
                    flag = false;
                    break;
                }
                m = (m+1) % ans.length();
            }
            if(flag) answer = ans;
        }
        return answer;
    }
};