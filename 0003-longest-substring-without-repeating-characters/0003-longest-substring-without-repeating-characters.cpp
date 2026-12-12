class Solution {
public:
    int lengthOfLongestSubstring(string s) {

        vector<char> ch;
        int cnt = 0;
        int ans = 0;

        for(int i = 0; i < s.length(); i++) {

            while(find(ch.begin(), ch.end(), s[i]) != ch.end()) {
                ch.erase(ch.begin());
            }

            ch.push_back(s[i]);

            cnt = ch.size();
            ans = max(ans, cnt);
        }

        return ans;
    }
};