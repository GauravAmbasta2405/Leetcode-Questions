class Solution {

    private:

    struct comparator{

        bool operator() (pair<int, char> a, pair<int, char> b)
        {

            if(a.first < b.first) return true;

            if(a.first > b.first) return false;


            return (a.second > b.second);
        }




    };
public:
    string frequencySort(string s) {

        unordered_map<char, int> mpp;


        for(char ch : s)
        {
            mpp[ch]++;
        }


        // declare a priority queue

        priority_queue< pair<int, char> , vector<pair<int, char>>, comparator> pq;

        for(auto it : mpp)
        {
            pq.push({it.second, it.first});
        }


        string ans = "";

        while(!pq.empty())
        {
            
            int freq = pq.top().first;
            char ch = pq.top().second;

            for(int i = 0; i < freq; i++)
            {

                ans.push_back(ch);

            }

            

            pq.pop();

        }


        return ans;
        
    }
};