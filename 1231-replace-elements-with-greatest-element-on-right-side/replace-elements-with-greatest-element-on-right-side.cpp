class Solution {
public:
    vector<int> replaceElements(vector<int>& arr) {
     int max =-1;
    vector<int>ans;
    
      for(int i=0;i<arr.size();i++)
      {
        max =-1;
        for(int j=i+1;j<arr.size();j++)
        {
            
            if(i ==arr.size()-1)
            {
                ans.push_back(-1);
                break;
            }
            if(arr[j]>max)
            {
               max = arr[j];
            }
            

        }
        ans.push_back(max);
      }
      return ans;
    }

};