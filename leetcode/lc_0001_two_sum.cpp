#include <vector>
#include <unordered_map>
#include<iostream>
using namespace std;

class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int, int> hash;
        for(int i = 0; i< nums.size(); i++)
        {
            // 寻找需要的另一半数字
            int another = target - nums[i];
            if(hash.find(another) != hash.end())
            {
                // 找到，返回两个下标
                return {hash[another], i};
            }
            // 当前数字存入哈希表
            hash[nums[i]] = i;
        }
        return {};
    }
};
int main()
{
    Solution sol;
    vector<int> nums = {2,7,11,15};
    int target = 9;
    vector<int> ans = sol.twoSum(nums, target);
    cout << ans[0] << " " << ans[1] << endl;
    return 0;
}
