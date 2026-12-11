class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int n = s.size();
        int m = t.size();

        if(n > m) return false;

        int i = 0, j = 0;

        for(int k = 0; k < m; k++) {

            // Match without using another replacement
            if(j < n && s[j] == t[k])
                j++;

            // Replace the current character of s
            if(i < n)
                j = max(j, i + 1);

            // Match without any replacement
            if(i < n && s[i] == t[k])
                i++;

            if(j == n)
                return true;
        }

        return false;
    }
};