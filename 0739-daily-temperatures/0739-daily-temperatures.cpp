class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& temperatures) {
        int n = temperatures.size();
        stack<pair<int,int>> st;
        vector<int> ans(n, 0);

        for(int i=n - 1; i>=0; i--)
        {
            int idx = -1;
            while(!st.empty() && st.top().first <= temperatures[i])
            {
                st.pop();
            }

            if(!st.empty())
            {
                idx = st.top().second;
                ans[i] = abs(i - idx);
            }
            else
            {
                ans[i] = 0;
            }

            st.push({temperatures[i], i});
        }

        return ans;
    }
};