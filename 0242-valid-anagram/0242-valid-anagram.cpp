class Solution {
public:
    bool isAnagram(string s, string t) {
        if(s.size() != t.size()){
            return false;
        }else{
            vector<int>seen(26, 0);
            for(int i = 0; i < s.size(); i++){
                seen[s[i] - 'a']++;
                seen[t[i] - 'a']--;
            }
            for(int see : seen){
                if(see != 0){
                    return false;
                }
            }
            return true;
        }
    }
};