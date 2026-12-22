class Solution {
public:
    string removeDuplicateLetters(string s) {
        int n = s.length();
        vector<int> lastIdx(26, -1);
        vector<bool> taken(26, false);
        string result = "";

        for(int i=0; i<n; i++)
        {
            lastIdx[s[i] - 'a'] = i;
        }

        for(int i=0; i<n; i++)
        {
            if(taken[s[i] - 'a'] != true)
            {
                while(result.length() > 0 && result.back() > s[i] && lastIdx[result.back() - 'a'] > i)
                {
                    taken[result.back() - 'a'] = false;
                    result.pop_back();
                }
                result.push_back(s[i]);
                taken[s[i] - 'a'] = true;
            }

        }

        return result;
    }
};