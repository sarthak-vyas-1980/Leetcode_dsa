class Solution {
public:
    int equalPairs(vector<vector<int>>& grid) {
        int n = grid.size();
        int ans = 0;
        map<vector<int>, int> rowCount;

        for(int i=0; i<n; i++){
            rowCount[grid[i]]++;
        }

        for(int i=0; i<n; i++){
            vector<int> col(n);
            for(int j=0; j<n; j++){
                col[j] = grid[j][i];
            }
            if(rowCount.count(col)) ans += rowCount[col];
        }
        return ans;
    }
};