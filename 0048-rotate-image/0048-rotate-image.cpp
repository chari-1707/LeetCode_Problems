class Solution {
public:
    void rotate(vector<vector<int>>& matrix) {
        int m = matrix.size();

        for (int i = 0; i < m; i++) {
            for (int j = i + 1; j < m; j++) {
                swap(matrix[i][j], matrix[j][i]);
            }
        }

        for (int i = 0; i < m; i++) {
            int lo = 0, hi = m - 1;
            while (lo <= hi) {
                swap(matrix[i][lo], matrix[i][hi]);
                lo++;
                hi--;
            }
        }
    }
};