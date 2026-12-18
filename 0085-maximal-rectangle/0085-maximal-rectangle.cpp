class Solution {
public:
    int maximalRectangle(vector<vector<char>>& matrix) {
        int n = matrix.size();
        int m = matrix[0].size();
        vector<vector<int>> prefix(n, vector<int>(m, 0));

        for(int i=0; i<m; i++)
        {
            int sum = 0;
            for(int j=0; j<n; j++)
            {
                if(matrix[j][i] == '1')
                {
                    sum += 1;
                    prefix[j][i] = sum;
                }
                else
                {
                    prefix[j][i] = 0;
                    sum = 0;
                }
            }
        }

        int maxArea = 0;

        for(int i=0; i<n; i++)
        {
            stack<int> st;
            for(int j=0; j<m; j++)
            {
                while(!st.empty() && prefix[i][st.top()] > prefix[i][j])
                {
                    int current = st.top();
                    st.pop();
                    int nse = j;
                    int pse = st.empty() ? -1 : st.top();

                    maxArea = max(maxArea, prefix[i][current] * (nse - pse - 1));
                }

                st.push(j);
            }

            while(!st.empty())
            {
                int current = st.top();
                st.pop();
                int nse = m;
                int pse = st.empty() ? -1 : st.top();

                maxArea = max(maxArea, prefix[i][current] * (nse - pse - 1));
            }
        }

        return maxArea;
    }
};