class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int> s(nums.begin(), nums.end());
        int longest = 0;
        for (int num : s) {
            // check if num is the start of a sequence
            if (s.find(num - 1) == s.end()) {
                int currNum = num;
                int count = 1;
                //vhi first ele h or aage k ele dundhenge aage k//s.ed is returning false
                while (s.find(currNum + 1) != s.end()) {
                    currNum++;
                    count++;
                }
                longest = max(longest, count);
            }
        }
        return longest;
    }
};