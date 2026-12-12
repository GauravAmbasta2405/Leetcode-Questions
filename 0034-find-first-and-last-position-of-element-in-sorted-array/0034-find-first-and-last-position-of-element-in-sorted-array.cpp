class Solution {

    private:

    int lower_bound(vector<int>& nums, int target)
    {

        int n = nums.size();

        int ans = n;

        int low = 0;
        int high = n - 1;


        while(low <= high)
        {

            int mid = (low + high)/2;

            

            if(nums[mid]  >= target)
            {
                ans = mid;
                high = mid - 1;
            }

            else{

                low = mid + 1;
            }
        }

        return ans;
    }


    int upper_bound(vector<int>& nums, int target){

    int n = nums.size();

    int low = 0;
    int high = n - 1;

    int ans = n;

    while(low <= high)
    {

        int mid = (low + high)/2;

        if(nums[mid] > target)
        {
            ans = mid;
            high = mid -1 ;
        }

        else{

            low = mid + 1;
    
        }


        
    }


    return ans;

    }

public:
    vector<int> searchRange(vector<int>& nums, int target) {

        int n = nums.size();

        int first = lower_bound(nums, target);


        if(first == n || nums[first] != target)
        {
            return {-1, -1};
        }


        else{


            int last = upper_bound(nums, target) - 1;

            return {first, last};
        }

        

        return {-1 -1};
    }
};