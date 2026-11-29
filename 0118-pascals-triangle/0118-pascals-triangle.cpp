class Solution {

    private:

    vector<int> generateRows(int r)
    {

        vector<int> ansrows;

        ansrows.push_back(1);

        long long ans = 1;

        for(int i = 1; i < r; i++)
        {

            ans = ans * (r - i);
            ans = ans / (i);

            ansrows.push_back(ans);

        }


        return ansrows;
    }
public:
    vector<vector<int>> generate(int numRows) {

        vector<vector<int>> res;
        
        for(int i = 1; i <= numRows; i++)
        {

            vector<int> ans = generateRows(i);

            res.push_back(ans);

        }


        return res;
        
    }
};