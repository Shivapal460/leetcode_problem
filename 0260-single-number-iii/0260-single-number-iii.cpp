class Solution {
public:
    vector<int> singleNumber(vector<int>& nums) {
        int n = nums.size();
        map<int,int> shiva;

        for (int i = 0; i < n; i++) {
            shiva[nums[i]]++;
        }

        vector<int> ans;
        for (auto it : shiva) {
            if (it.second == 1) {
                ans.push_back(it.first);
            }
        }
        return ans;
    }
};