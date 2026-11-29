class Solution {
public:
    int findMinArrowShots(vector<vector<int>>& points) {
        int n= points.size();
        int count=1;
        sort(points.begin(), points.end());
        int key = points[0][1];
        for(int i=1;i<n;i++){
            if(points[i][0]>key){
                count++;
                key = points[i][1];
            }else{
                key = min(points[i][1],key);
            }
        }
        return count;
    }
};
