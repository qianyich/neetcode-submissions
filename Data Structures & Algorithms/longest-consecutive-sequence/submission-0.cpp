class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        // o(n) time so we cannot sort the array
        unordered_set<int> numSet (nums.begin(), nums.end()); 
        int longest = 0;

        for (int num : numSet) {
            // if this is not the number in the middle of the streak
            if (numSet.find(num - 1) == numSet.end()) {
                int length = 1;
                while (numSet.find(num + length) != numSet.end()) {
                    length++;
                }
                longest = max(length, longest);
            }
        }
        return longest;
    }
};
