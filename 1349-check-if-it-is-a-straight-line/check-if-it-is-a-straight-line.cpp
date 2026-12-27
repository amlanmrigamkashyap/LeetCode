class Solution {
    using ll = long long;
public:
    bool checkStraightLine(vector<vector<int>>& v) {
        ll n = v.size();
        ll yd = v[1][1]-v[0][1];
        ll xd = v[1][0]-v[0][0];

        for(int i = 2; i<n; i++){
            if(yd*(v[i][0]-v[0][0])!=xd*(v[i][1]-v[0][1])) return false;
        }
        return true;
    }
};