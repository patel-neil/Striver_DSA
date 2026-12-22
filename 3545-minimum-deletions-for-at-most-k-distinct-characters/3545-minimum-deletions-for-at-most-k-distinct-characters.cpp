class Solution {
public:
    int minDeletion(string s, int k) {
        int n = s.length();
        vector<int> counts(26, 0);

        for(int i=0; i<n; i++)
        {
            counts[s[i] - 'a']++;
        }

        sort(counts.begin(), counts.end(), greater<>());

        int d = 0;

        for(int i=0; i<26; i++)
        {
            if(counts[i] != 0)
            {
                d++;
            }
        }

        if(d <= 0)
        {
            return 0;
        }

        int sum = 0;
        for(int i=k; i<d; i++)
        {
            sum += counts[i]; 
        }

        return sum;
    }
};