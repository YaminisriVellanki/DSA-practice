class Solution {
public:
    int findPairs(vector<int>& nums, int k) {
       int  c=0;
        sort(nums.begin(),nums.end());
       if(k<0) return 0;
                                                    
       int i=0;
       int j=1;
       while(j<nums.size())
       {
        if(i==j)
        {
              j++;
                 continue;
            }
        if(nums[j]-nums[i]<k)
        {
            j++;
        }
        else if(nums[j]-nums[i]>k)
        {
            i++;
        }
        else if(nums[j]-nums[i]==k)

        {
            c++;
            int a = nums[i];
        int b = nums[j];

        while(i < nums.size() && nums[i] == a)
        i++;

        while(j < nums.size() && nums[j] == b)
         j++;
            
        }
        
       }
       return c;
    }
};