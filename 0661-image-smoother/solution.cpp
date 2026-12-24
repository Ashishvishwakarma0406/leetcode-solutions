class Solution {
public:
int final(vector<vector<int>>& img, int r, int c) {
    int row = img.size();
    int col = img[0].size();
    int sum = img[r][c];
    int count = 1;

    if (r - 1 >= 0) {
        for (int j = c - 1; j <= c + 1; j++) {
            if (j >= 0 && j < col) {
                sum += img[r - 1][j];
                count++;
            }
        }
    }

    if (r + 1 < row) {
        for (int j = c - 1; j <= c + 1; j++) {
            if (j >= 0 && j < col) {
                sum += img[r + 1][j];
                count++;
            }
        }
    }

    if (c + 1 < col) {
        sum += img[r][c + 1];
        count++;
    }   

    if (c - 1 >= 0) {
        sum += img[r][c - 1];
        count++;
    }
    return sum / count;
}
    vector<vector<int>> imageSmoother(vector<vector<int>>& img) {
        int row =img.size();
        int col =img[0].size();
        vector<vector<int>> arr(row,vector<int>(col,0));
        for(int i=0;i<row;i++){
            for(int j=0;j<col;j++){
                arr[i][j] = final(img, i ,j);
            }
        }

        return arr;

    }
};
