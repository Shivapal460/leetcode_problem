class Solution {
public:

    int atMost(vector<int>& nums, int k) {
        int n = nums.size();
        int l = 0, cnt = 0;
        map<int, int> mpp;
        for(int r = 0; r < n; r++) {
            mpp[nums[r]]++;
            while(mpp.size() > k) {
                mpp[nums[l]]--;
                if(mpp[nums[l]] == 0) {
                    mpp.erase(nums[l]);
                }
                l++;
            }
            cnt += (r - l + 1);
        }
        return cnt;
    }
    int subarraysWithKDistinct(vector<int>& nums, int k) {

        return atMost(nums, k) - atMost(nums, k - 1);
    }
};