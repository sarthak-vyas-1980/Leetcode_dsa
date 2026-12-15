class Solution {
public:
    string predictPartyVictory(string senate) {
        int n = senate.length();
        queue<int> r, d;
        for(int i=0; i<senate.length(); i++){
            if(senate[i] == 'R') r.push(i);
            else d.push(i);
        }

        while(!r.empty() && !d.empty()){
            int rFront = r.front();
            r.pop();
            int dFront = d.front();
            d.pop();

            if(rFront < dFront) r.push(rFront + n);
            else d.push(dFront + n);

        }
        return r.empty() ? "Dire" : "Radiant";
    }
};