class Solution {
public:
    bool rotateString(string s, string goal) {

        // substrig concept


        // substring(starting , len)


        if(s.length() != goal.length()) return false;


        for(int i = 0; i < s.size(); i++)
        {


            string val = s.substr(i) + s.substr(0, i); 

            if(val == goal) return true;
        }


        return false;


        
    }
};