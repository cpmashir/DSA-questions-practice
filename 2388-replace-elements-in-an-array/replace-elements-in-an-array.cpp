class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int, int> mp;

        for (int i = 0; i < nums.size(); i++)
            mp[nums[i]] = i;

        for (auto &op : operations) {
            mp[op[1]] = mp[op[0]];
            nums[mp[op[0]]] = op[1];
            mp.erase(op[0]);
        }

        return nums;
    }
};