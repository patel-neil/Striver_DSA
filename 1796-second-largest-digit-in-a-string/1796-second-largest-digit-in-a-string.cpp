class Solution {
public:
    int secondHighest(string s) {
        int n = s.length();
        int largest = -1;
        int secondLargest = -1;

        for(int i=0; i<n; i++)
        {
            if(s[i] >= '0' && s[i] <= '9')
            {
                if(s[i] - '0' > largest)
                {
                    secondLargest = largest;
                    largest = s[i] - '0';
                }
                else if(s[i] - '0' < largest && s[i] - '0' > secondLargest)
                {
                    secondLargest = s[i] - '0';
                }
            }
        }

        return secondLargest;
    }
};