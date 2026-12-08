class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        long long prefix =0;
        long long ans =LLONG_MAX;;
        long long  sum =0;
        long long min_ans =0;
        long long leftavg;
        long long rightavg;
        int n =nums.size();
        int index;
        for(int i=0;i<nums.size();i++)
        {
            sum = sum+nums[i];

        }
        for(int i=0;i<nums.size();i++)
        {
            prefix = prefix+nums[i];
            leftavg = prefix/(i+1);
            if(i!=n-1)
            {
                rightavg=(sum-prefix)/(n-i-1);
            }
            else
            {
                rightavg =0;
            }
            min_ans= abs(leftavg-rightavg);
            if(min_ans<ans)
            {
                ans = min_ans;
                index =i;
            }

        }
        return index;

        
    }
};