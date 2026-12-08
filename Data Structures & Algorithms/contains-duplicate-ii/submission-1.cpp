class Solution {
public:
    bool containsNearbyDuplicate(vector<int>& nums, int k) {
        if(k==0) return false;
        unordered_set<int> dup;
        for(int i = 0; i < nums.size(); ++i)
        {
            if(dup.find(nums[i]) != dup.end())
            {
                return true;
            }
            if(i < k)
            {
                dup.insert(nums[i]);
            }
            else
            {
                dup.erase(nums[i-k]);
                dup.insert(nums[i]);
            }
        }
        return false;
    }
};