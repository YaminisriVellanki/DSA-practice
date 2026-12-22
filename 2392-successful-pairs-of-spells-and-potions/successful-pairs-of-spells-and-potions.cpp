class Solution {
public:
    vector<int> successfulPairs(vector<int>& spells, vector<int>& potions, long long success) {
     sort(potions.begin(),potions.end());
     vector<int>ans;
     
     for(int i=0;i<spells.size();i++)
     {
        int l =0;
        int h = potions.size()-1;
        int ans1=0;
        while(l<=h)
        {
            int mid = l+(h-l)/2;
            if(1LL*potions[mid]*spells[i]<success)
            {
                l = mid+1;
            }
            else if(1LL*potions[mid]*spells[i]>=success)
            {
                ans1  = potions.size()-mid;
                 h= mid-1;
                
              
            }
            
        }
        ans.push_back(ans1);


     }
     return ans;
       
        
    }
};