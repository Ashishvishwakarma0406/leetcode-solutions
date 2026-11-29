class Solution {
public:
    int maxNumberOfBalloons(string text) {
        string s ="balloon";
        unordered_map<char,int> arr;
        int minf=INT_MAX;
        for(auto e: text){
            if(e=='b' || e=='a' || e=='l' || e=='o' || e=='n'){
                arr[e]++;
            }
        }
        return min({arr['b'],arr['a'],arr['n'],arr['l']/2,arr['o']/2});

    }
};
