class Solution {
    #define fi [0]
    #define se [1]
public:
    bool isBoomerang(vector<vector<int>>& v) {
        sort(v.begin(), v.end());

        return (v[1]se-v[0]se)*(v[2]fi-v[0]fi)!=(v[2]se-v[0]se)*(v[1]fi-v[0]fi); 
        
    }
};