class Solution {
public:
    int countSubarrays(vector<int>& nums) {
        unordered_map<int, int>freq;
        for (int x : nums){
            freq[x]++;
        }
        long long ans = 0;
        for (auto x : freq){
            if(x.second >= 2){
                ans += x.second-1;
            }
        }
        return ans;
    }
};