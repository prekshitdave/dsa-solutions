
class Solution {
public:

    void solve(vector<int>& nums, vector<int>& temp,
               vector<vector<int>>& ans, vector<bool>& used) {

        // If permutation is complete
        if (temp.size() == nums.size()) {
            ans.push_back(temp);
            return;
        }

        for (int i = 0; i < nums.size(); i++) {

            if (!used[i]) {

                // Choose
                temp.push_back(nums[i]);
                used[i] = true;

                // Explore
                solve(nums, temp, ans, used);

                // Backtrack
                temp.pop_back();
                used[i] = false;
            }
        }
    }

    vector<vector<int>> permute(vector<int>& nums) {

        vector<vector<int>> ans;
        vector<int> temp;
        vector<bool> used(nums.size(), false);

        solve(nums, temp, ans, used);

        return ans;
    }
};
