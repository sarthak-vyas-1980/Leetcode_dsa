class Solution { // Top - down soln...................................
    int solve(vector<vector<int>>& triangle, int i, int j, vector<vector<int>>& dp){
        if(i == triangle.size()) return 0;
        if(dp[i][j] != -1) return dp[i][j];

        int first = triangle[i][j] + solve(triangle, i+1, j, dp);
        int second = triangle[i][j+1] + solve(triangle, i+1, j+1, dp);
        return dp[i][j] = min(first, second);
    }
public:
    int minimumTotal(vector<vector<int>>& triangle) {
        // Bottom up soln..............................................
        // int n = triangle.size();
        // vector<vector<int>> dp(n+1, vector<int>(triangle[n-1].size(), INT_MAX));
        // for(int j=0; j<triangle[n-1].size(); j++){
        //     dp[n][j] = 0;
        // }

        // for(int i=n-1; i>0; i--){
        //     for(int j=i-1; j>=0; j--){
        //         int first = triangle[i][j] + dp[i+1][j];
        //         int second = triangle[i][j+1] + dp[i+1][j+1];
        //         dp[i][j] = min(first, second);
        //     }
        // }
        // return triangle[0][0] + dp[1][0];

        // Space optimization............................................
        // int n = triangle.size();
        // vector<int> curr(triangle[n-1].size(), INT_MAX);
        // vector<int> next(triangle[n-1].size(), 0); //Base-case also covered with 0

        // for(int i=n-1; i>0; i--){
        //     for(int j=i-1; j>=0; j--){
        //         int first = triangle[i][j] + next[j];
        //         int second = triangle[i][j+1] + next[j+1];
        //         curr[j] = min(first, second);
        //     }
        //     next = curr;
        // }
        // return triangle[0][0] + next[0];

        //Ultra space optimization........................................
        int n = triangle.size();
        vector<int> next(triangle[n-1].size(), 0); //Base-case also covered with 0

        for(int i=n-1; i>0; i--){
            for(int j=0; j<i; j++){
                int first = triangle[i][j] + next[j];
                int second = triangle[i][j+1] + next[j+1];
                next[j] = min(first, second);
            }
        }
        return triangle[0][0] + next[0];
    }
};