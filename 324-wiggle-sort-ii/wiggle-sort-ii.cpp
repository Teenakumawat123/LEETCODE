class Solution {
public:
    void wiggleSort(vector<int>& nums) {
        int n = nums.size();

        sort(nums.begin(), nums.end());

        int mid = (n + 1) / 2;

        reverse(nums.begin(), nums.begin() + mid);
        reverse(nums.begin() + mid, nums.end());

        vector<int> ans;

        int i = 0;
        int j = mid;

        for (int k = 0; k < n; k++) {
            if (k % 2 == 0) {
                ans.push_back(nums[i++]);
            }
            else {
                ans.push_back(nums[j++]);
            }
        }

        nums = ans;
    }
};