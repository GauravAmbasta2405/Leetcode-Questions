class Solution {
public:
    bool isAnagram(string s, string t) {

        if(s.length() != t.length())
        {
            return false;
        }


        vector<int> mpp1(26, 0);
        vector<int> mpp2(26, 0);

        for(char ch : s)
        {
            mpp1[ch - 'a']++;
        }

        for(char ch : t)
        {
            mpp2[ch - 'a']++;
        }


        for(int i = 0; i < 26; i++)
        {
            if(mpp1[i] != mpp2[i])
            {

            
            
        
                return false;
            }
        }


        return true;


        
    }
};