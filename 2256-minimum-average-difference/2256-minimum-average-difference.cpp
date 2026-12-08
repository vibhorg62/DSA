class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        vector<long long>prefs(n+1,0);
        vector<long long>suffs(n+1,0);
        prefs[0]=nums[0];
        for(int i=1;i<n;i++){
            prefs[i] = prefs[i-1]+nums[i];
        }
        suffs[n-1]=nums[n-1];
        for(int i=n-2;i>=0;i--){
            suffs[i] = suffs[i+1]+nums[i];
        }
        int idx = 0;
        long long ans = INT_MAX;
        long long val = INT_MAX;
        for(int i=0;i<n;i++){
            if(i==0){
                if((n-i-1)==0) {
                    ans = 0;
                    if(ans<val) {
                        val = ans;
                        idx=i;
                    }
                }
                else {
                    ans=abs(nums[0]-suffs[i+1]/(n-i-1));
                    if(ans<val) {
                        val=ans;
                        idx=i;
                    }
                }
            }
            else if(i==n-1) {
                ans=prefs[i]/(i+1);
                if(ans<val){
                    val=ans;
                    idx=i;
                }
            }
            else {
                ans = abs(prefs[i]/(i+1)-(suffs[i+1]/(n-i-1)));
                if(ans<val){
                    val=ans;
                    idx=i;
                }
            }
        }
        return idx;
    }
};