class Solution {
public:
    int max_ele(vector<vector<int>>& mat, int mid) {
        int max_element = -1;
        int index_element = -1;

        for (int i = 0; i < mat.size(); i++) {
            if (mat[i][mid] > max_element) {
                max_element = mat[i][mid];
                index_element = i;
            }
        }
        return index_element;
    }

    vector<int> findPeakGrid(vector<vector<int>>& mat) {
        int low = 0;
        int high = mat[0].size() - 1;

        while (low <= high) {
            int left, right;
            int mid = low + (high - low) / 2;

            int row = max_ele(mat, mid);
            if (mid-1>=0){left=mat[row][mid-1];}
            else {left=-1;}
            if (mid+1<mat[0].size()){right=mat[row][mid+1];}
            else{right = -1 ;}
            

            if (mat[row][mid] > left && mat[row][mid] > right) {
                return {row, mid};
            }
            else if (right > mat[row][mid]) {
                low = mid + 1;
            }
            else {
                high = mid - 1;
            }
        }

        return {-1, -1};
    }
};