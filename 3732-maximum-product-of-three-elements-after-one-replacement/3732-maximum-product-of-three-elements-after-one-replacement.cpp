class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        vector<long long>ans;
        for(auto it:nums) ans.push_back(abs(it));
        sort(ans.begin(),ans.end());
        long long a=ans[ans.size()-1];
        long long b=ans[ans.size()-2];
        long long c=ans[ans.size()-3];
        long long pro=ans[ans.size()-1]*ans[ans.size()-2];
        return pro*100000;
    }
};