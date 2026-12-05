class Solution {
public:
    int arraySign(vector<int>& nums) {
        bool sign = true;
        for(int num: nums){
            if(num == 0) return 0;
            else if(num < 0) sign = !sign;
        }
        return sign ? 1 : -1;
    }
};