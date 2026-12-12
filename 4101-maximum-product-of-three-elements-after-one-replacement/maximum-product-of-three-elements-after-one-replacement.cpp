class Solution {
public:
    using ll = long long;
    long long maxProduct(vector<int>& nums) {
        ll n = nums.size();
        sort(nums.begin(), nums.end());
        ll a = 1ll * nums[n - 1] * nums[n - 2] * 1e5;
        ll b = 1ll * nums[n - 1] * nums[n - 2] * -1e5;
        ll c = 1ll * nums[0] * nums[1] * 1e5;
        ll d = 1ll * nums[n - 1] * nums[0] * -1e5;
        return max({a, b, c, d});
    }
};