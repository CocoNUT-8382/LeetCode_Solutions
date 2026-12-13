class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        vector<bool>ans(128, false);
        int maxx = 0;
        int left = 0;

        for(int right = 0; right < s.size(); right++){
            while(ans[s[right]] == true){
                ans[s[left]] = false;
                left++;
            }
            ans[s[right]] = true;
            maxx = max(maxx, right - left + 1);
        }
        return maxx;
    }
};