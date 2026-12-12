class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        sort(nums.begin(), nums.end(), [](const int a, const int b){
            return abs(a) > abs(b);
        });
        // reverse(nums.begin(), nums.end());
        for(auto it: nums) cout << it << " ";
        long long a = (long long) nums[0] * (long long)nums[1] * 10e4;
        long long b = (long long)nums[0] * (long long)nums[1] * 10e4 * -1;
        cout << a << " " << b ;
        return max(a, b);
    }
};