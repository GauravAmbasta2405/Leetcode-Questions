class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {

        int n = strs.size();
        
        
        sort(strs.begin(), strs.end());

        string start = strs[0];
        string end = strs[n - 1];

        int minlength = min(start.size(), end.size());

        string ans = "";


        for(int i = 0; i < minlength; i++)

        {


            if(start[i] != end[i]) return ans;


            else
            {

                ans += start[i];
            }
        }

        return ans;
        
    }
};