class Solution {
public:
    int compress(vector<char>& chars) {
        int count = 1;
        int n = chars.size();
        int j = 0;

        for (int i = 1; i <= n; i++) {
            if (i < n && chars[i - 1] == chars[i]){
                count++;
            }else{
                chars[j++] = chars[i - 1];
                if (count > 1){
                    string s = to_string(count);
                    for (char c : s){
                        chars[j++] = c;
                    }
                }
                count = 1;
            }
        }
        chars.resize(j);
        return j;
    }
};
