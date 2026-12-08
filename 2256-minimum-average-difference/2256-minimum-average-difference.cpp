class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        vector<long long> pre(n,0);
        pre[0] = nums[0];
        for(int i = 1 ; i < n ; i++){
            pre[i] = pre[i-1]+nums[i];
        }
        
        int min = INT_MAX, res = 0;
        for(int i = 0 ; i < n ; i++){
            int b, a = (pre[i])/(i+1);
            if(i==n-1){
                b = 0;
            }
            else {
                b = (pre[n-1]-pre[i])/(n-i-1);
            }
            int c = abs(a-b);
            if(c<min){
                res = i;
                min = c;
            }
        }
        return res;
    }
};