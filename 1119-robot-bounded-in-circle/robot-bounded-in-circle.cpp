class Solution {
public:
    bool isRobotBounded(string instructions) {
        int x = 0, y = 0;
        int arr[4] = {1, 1, -1, -1};
        bool coordinate = 1;
        int index = 0; 

        for(char ch: instructions){
            if(ch == 'L'){
                index = index-1 < 0 ? 3 : index-1;
                coordinate = !coordinate;
            }
            else if(ch == 'R'){
                index = (index + 1) % 4;
                coordinate = !coordinate;
            }
            else{
                if(coordinate) y = y + arr[index];
                else x = x + arr[index];
            }
        }
        return ((x == 0 && y == 0) || index != 0);
    }
};