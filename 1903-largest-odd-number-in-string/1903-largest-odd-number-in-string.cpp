class Solution {
public:
    string largestOddNumber(string num) {

        int n = num.size();

        string ans = "";

        int ind = -1;

        for(int i = n - 1; i >= 0; i--)
        {
            if((num[i] - '0') % 2 == 1)
            {

                ind = i;
                break;
            }
        }

        if(ind == -1)
        {
            return ans;
        }


        int j = 0;
        while(j < n)
        {

            if(num[j] != '0')
            {
                break;
            }

            j++;
        }

        ans = num.substr(j, ind - j + 1);

        return ans;
        
    }
};