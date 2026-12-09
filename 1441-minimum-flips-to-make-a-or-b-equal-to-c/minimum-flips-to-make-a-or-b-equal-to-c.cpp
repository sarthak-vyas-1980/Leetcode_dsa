class Solution {
public:
    int minFlips(int a, int b, int c) {
        int ans = 0;
        for(int i=0; i<32; i++){
            int x = (a >> i) & 1;
            int y = (b >> i) & 1;
            int bit = (c >> i) & 1;

            if((x | y) == bit) continue;
            if((x | y) == 0) ans += 1;
            else ans += x+y;  // x | y == 1 but bit == 0
        }
        return ans;
    }
};