class Solution {
public:
    vector<vector<int>> permute(vector<int>& nums) {
        vector<vector<int>> ans;
        int n = nums.size();
        vector<bool> visited(n, false);
        vector<int> curr;
        backtrack(ans, curr, nums, visited, n);
        return ans;
    }


private:
    void backtrack(vector<vector<int>> &ans, vector<int> curr, vector<int> &nums, vector<bool> visited, int &n) {
        if (curr.size() == n) {
            ans.push_back(curr);
            return;
        }
        for (int i = 0; i < n; i++) {
            if (visited[i] == false) {
                curr.push_back(nums[i]);
                visited[i] = true;
                backtrack(ans, curr, nums, visited, n);
                visited[i] = false;
                curr.pop_back();
            }
        }
    }
};