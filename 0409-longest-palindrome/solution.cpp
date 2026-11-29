class Solution {
public:
    int longestPalindrome(string s) {
        string s1=s;
        reverse(s1.begin(),s1.end());
        if(s==s1){return s.size();}
        vector<int>arr(128,0);
        int count=0;
        for(auto e:s){
            arr[e-0]++;
        }
        bool single=false;
        for(int i =0;i<128;i++){
            if(arr[i]%2==0){
                count+=arr[i];
            }else{
                count += arr[i] - 1;
                single = true;
            }
        }
        if(single){
            return count+single;
        }else{
            return count;
        }
    }
};
