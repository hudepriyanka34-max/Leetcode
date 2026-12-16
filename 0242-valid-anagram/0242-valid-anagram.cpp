class Solution {
public:
    bool isAnagram(string s, string t) {
        if(s.length() != t.length()){
            return false;
        }
        unordered_map<int , int >mp;
        for(char i : s){
            mp[i-'a']++;
        }
        for(char j: t ){
            mp[j-'a']--;
        }

        for(auto k: mp){
            if(k.second != 0){
                return false;
            }
        }
        return true;
    }
};