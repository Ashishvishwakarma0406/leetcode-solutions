class Solution {
public:
    bool isIsomorphic(string s, string t) {
        map<char,char> mp;
        int n = s.size();
        if(n != t.size()) return false;
        for(int i = 0; i < n; i++){
            if(!mp.count(s[i])){
                bool found = false;
                for(auto it : mp){
                    if(it.second == t[i]) { found = true; break; }
                }
                if(found) return false;
                mp.insert({s[i], t[i]});
            }
            if(mp.count(s[i]) && mp[s[i]] != t[i]){
                return false;
            }
        }
        return true;
    }
};
