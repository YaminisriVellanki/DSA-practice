class Solution {
public:
    vector<int> leftRightDifference(vector<int>& nums) {
        int pre = 0;
        int leftsum =0;
        int rightsum =0;
        int totalsum =0;
        vector<int>ans;
        for(int i=0;i<nums.size();i++)
        {
            totalsum+=nums[i];
        }
        int diff;
        for(int i=0;i<nums.size();i++)
        {
             pre = pre+nums[i];
             leftsum = pre-nums[i];
             rightsum = totalsum-leftsum-nums[i];
             diff = abs(leftsum-rightsum);
             ans.push_back(diff);

        }
        return ans;
        
    }
};