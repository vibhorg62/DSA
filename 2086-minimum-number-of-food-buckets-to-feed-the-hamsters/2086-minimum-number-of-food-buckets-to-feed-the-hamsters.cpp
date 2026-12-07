class Solution {
public:
    int minimumBuckets(string hamsters) {
        int n=hamsters.size();
        int cnt=0;
        for(int i=0;i<n;i++){
            if(hamsters[i]=='H'){
                if(i+1<n && hamsters[i+1]=='F') continue;
                if(i-1>=0 && hamsters[i-1]=='F') continue;
                if(i+1<n && hamsters[i+1]=='.') {hamsters[i+1]='F';cnt++;}
                else if(i-1>=0 && hamsters[i-1]=='.') {hamsters[i-1]='F';cnt++;}
                else return -1;
            }
        }
        return cnt;
    }
};