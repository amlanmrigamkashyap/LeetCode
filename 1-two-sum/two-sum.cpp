class Solution {
    using ll = int;
public:
    vector<int> twoSum(vector<int>& v, int target) {
        map<ll,ll> mpp;
        ll n = v.size();
        for(int i = 0; i<n ; i++){
            if(mpp.find(target-v[i])!=mpp.end()) return {mpp[target-v[i]], i};
            mpp[v[i]] = i;
        }
        return {};
    }
};