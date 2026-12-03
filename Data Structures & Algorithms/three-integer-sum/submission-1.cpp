class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        vector<vector<int>> res;

        for (int i = 0; i < nums.size(); i++) {
            // if this number is positive, then it is not possible to find two positive numbers that add together and add to this number to form a zero
            if (nums[i] > 0) break;
            if (i > 0 && nums[i] == nums[i - 1]) continue; // duplicate

            int l = i + 1;
            int r = nums.size() - 1;
            while (l < r) {
                int sum = nums[i] + nums[l] + nums[r];
                if (sum > 0) {
                    r--;
                }
                else if (sum < 0) {
                    l++;
                }
                else {
                    res.push_back({nums[i], nums[l], nums[r]});
                    l++;
                    r--;
                    // check if we need to skip more (duplicates)
                    while (l < r && nums[l] == nums[l - 1]) {
                        l++;
                    }
                }
            }
        }
        return res;

    }
};
