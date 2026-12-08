class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        vector<int> p(n+1),s(n+1);
        int a = 0;
        long long res = 0;
        for(int i=0;i<n;i++){
            res += nums[i];
            a++;
            p[i] = res/a;
        }
        res = 0;
        a = 0;
        for(int i=n;i>=0;i--){
            if(i==n) continue;
            if(i!=n && a!=0) s[i] = res/a;
            res += nums[i];
            a++;
        }
        int ans = 0,z = INT_MAX;
        for(int i=0;i<n;i++){
            int k = abs(p[i]-s[i]);
            if(k<z){
                z = k;
                ans = i;
            }
        }
        return ans;
    }
};