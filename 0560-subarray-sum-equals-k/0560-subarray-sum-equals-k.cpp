class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        unordered_map<int, int> mp;
        int psa[20001];
        memset(psa, 0, sizeof(psa));
        for (int i = 0; i < nums.size(); ++i) {
            psa[i+1] = psa[i] + nums[i];
        }
        int cnt = 0;
        for (int i = 1; i <= nums.size(); ++i) {
            if (psa[i] == k) cnt++;
            if (mp.find(psa[i] - k) != mp.end()) {
                cnt += mp[psa[i] - k];
            }
            mp[psa[i]]++;
        }
        return cnt;
    }
};