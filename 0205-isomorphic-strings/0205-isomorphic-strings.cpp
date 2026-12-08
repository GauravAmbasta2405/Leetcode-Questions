class Solution {
public:
    bool isIsomorphic(string s, string t) {


        if(s.size() != t.size()) return false;

        vector<int> f1(256, 0);
        vector<int> f2(256, 0);


        for(int i = 0; i < s.size(); i++)
        {

            if(f1[s[i]] != f2[t[i]]) return false;


            f1[s[i]] = i + 1;
            f2[t[i]] = i + 1;
        }


        return true;
        
    }
};