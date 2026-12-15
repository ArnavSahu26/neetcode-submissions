class Solution {
public:
    string minWindow(string s, string t) {
        int n = s.size();
        int m = t.size();

        if(m>n)return "";
        vector<int>need (128,0);
        for(char c:t)
        {
            need[c]++;
        }
        int required = t.size();
        int formed = 0;
        int i = 0;
        int minLen = INT_MAX;
        int start = 0;

        for(int j=0;j<n;j++)
        {
            if(need[s[j]]>0)
            {
                formed++;
            }
            need [s[j]]--;

            while (formed==required)
            {
                if(j-i+1<minLen)
                {
                    minLen = j-i+1;
                    start=i;
                }
                need[s[i]]++;
                if (need[s[i]]>0)
                {
                    formed--;
                }
                i++;
            }
        }
        if(minLen == INT_MAX)
        return "";
        return s.substr(start,minLen);
    }
};
