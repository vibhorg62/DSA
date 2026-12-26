class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        map<int,int>mpp;
        int n=bulbs.size();
        vector<int>res;
        for(int i=0;i<n;i++) mpp[bulbs[i]]++;
        for(auto it:mpp){
            if(it.second%2!=0) res.push_back(it.first);
        }
        return res;
    }
};