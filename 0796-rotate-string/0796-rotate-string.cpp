class Solution {
public:
    bool rotateString(string s, string goal) {


        if(s.length() != goal.length()) return false;

        string x = s + s;

        if (x.find(goal) != string :: npos)
        {

            return true;
        }


        return false;
        
    }
};