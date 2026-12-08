#include<stdio.h>
#include<vector>
#include<algorithm>
using namespace std;
int main()
{
    vector<int> nums;

}
class Solution {
public:
    vector<vector<int>> permuteUnique(vector<int>& nums) {
        sort(nums.begin(), nums.end());          // số giống nhau nằm cạnh nhau
        vector<vector<int>> result;
        vector<int> cur;                         // hoán vị đang xây
        vector<bool> used(nums.size(), false);   // số nào đang được dùng
        backtrack(nums, used, cur, result);
        return result;
    }

private:
    void backtrack(vector<int>& nums, vector<bool>& used,
                   vector<int>& cur, vector<vector<int>>& result) {
        if (cur.size() == nums.size()) {         // đủ độ dài: lưu rồi quay về
            result.push_back(cur);
            return;
        }
        for (int i = 0; i < nums.size(); i++) {
            if (used[i]) continue;               // đã dùng
            if (i > 0 && nums[i] == nums[i - 1] && !used[i - 1])
                continue;                        // trùng và số trước đã "trả lại"
            used[i] = true;                      // chọn
            cur.push_back(nums[i]);
            backtrack(nums, used, cur, result);
            cur.pop_back();                      // quay lại: hai việc đi cùng nhau
            used[i] = false;
        }
    }
};