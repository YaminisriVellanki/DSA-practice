class Solution {
public:
    vector<int> targetIndices(vector<int>& nums, int target) {
        sort(nums.begin(),nums.end());
       int ans = lower_bound(nums.begin(),nums.end(),target)-nums.begin();
       vector<int>ans1;

       for(int i = ans;i<nums.size();i++)
       {
        if(nums[i]!=target)
        {
            break;
        }
        else if(nums[i]==target)
        {
        ans1.push_back(i);
        }
       }
       return ans1;
        

        
    }
};