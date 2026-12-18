class Solution {
public:
    int maximalRectangle(vector<vector<char>>& matrix) {
        int n = matrix.size();
        int m = matrix[0].size();
        vector<int> prefix(m, 0);
        int maxArea = 0;

        for(int i=0; i<n; i++)
        {
            int sum = 0;
            for(int j=0; j<m; j++)
            {
                if(matrix[i][j] == '1')
                {
                    prefix[j]++;
                }
                else
                {
                    prefix[j] = 0;
                }
            }

            stack<int> st;

            for(int j=0; j<m; j++)
            {
                while(!st.empty() && prefix[st.top()] > prefix[j])
                {
                    int current = st.top();
                    st.pop();
                    int nse = j;
                    int pse = st.empty() ? -1 : st.top();

                    maxArea = max(maxArea, prefix[current] * (nse - pse - 1));
                }

                st.push(j);
            }

            while(!st.empty())
            {
                int current = st.top();
                st.pop();
                int nse = m;
                int pse = st.empty() ? -1 : st.top();

                maxArea = max(maxArea, prefix[current] * (nse - pse - 1));
            }
        }

        return maxArea;
    }
};