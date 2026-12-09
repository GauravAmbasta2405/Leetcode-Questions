class Solution {
public:
    int mySqrt(int x) {

        int ans = x;

        for(int i = 1; i <= x; i++)
        {

            if((long long)i * (long long)i <= (long long)x)
            {
                ans = i;
            }

            else{

                break;
            }
        }


        return ans;
        
    }
};