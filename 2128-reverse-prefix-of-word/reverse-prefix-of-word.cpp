class Solution {
public:
    string reversePrefix(string word, char ch) {
        int i=0;
        int z=-1;
        vector<int>ans;
        for(int j=0;j<word.size();j++)
        {
           if(word[j]==ch)
           {
            z=j;
            break;
           }

        }
        i=0;
        int j=z;
         while(i<j)
         {
            swap(word[i],word[j]);
            i++;
            j--;

         }

        return word;
    }
};