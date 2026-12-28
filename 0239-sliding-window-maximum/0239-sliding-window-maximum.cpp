class Solution {
public:
    vector<int> maxSlidingWindow(vector<int>& nums, int k) {
        int n = nums.size();
        vector<int> ans;
        deque<int> dq;

        for(int i=0; i<n; i++)
        {
            if(!dq.empty() && dq.front() <= (i-k)) // If it is not in the sliding window.
            {
                dq.pop_front();
            }

            while(!dq.empty() && nums[dq.back()] <= nums[i]) //If the top value is less or same as front, then it can't be maximum.
            {
                dq.pop_back();
            }

            dq.push_back(i);

            if(i >= (k - 1)) ans.push_back(nums[dq.front()]); // The condition is if the first window has occured or not.
        }

        return ans;
    }
};