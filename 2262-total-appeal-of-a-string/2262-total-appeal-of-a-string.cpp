class Solution {
public:
    long long appealSum(string s) {
        int n = s.size();
        long long ans = 0;
        vector<int>last(26,-1);
        for(int  i = 0;i<n;i++){
            int idx=s[i] - 'a';
            ans += (long long)(i-last[idx])*(n-i);
           
            last[idx]=i;
        }
        return ans;

    }

};