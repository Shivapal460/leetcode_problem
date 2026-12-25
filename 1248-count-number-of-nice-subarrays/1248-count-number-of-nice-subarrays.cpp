class Solution {
public:
    int numberOfSubarrays(vector<int>& nums, int k) {
        int n = nums.size();
        vector<int> freq(n + 1, 0);
        freq[0] = 1; 
        int odd = 0, count = 0;

        for (int x : nums) {
            odd += x % 2;
            if (odd >= k)
                count += freq[odd - k];
            freq[odd]++;
        }
        return count;
    }
};