class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int m = matrix.size();       // Number of rows
        int n = matrix[0].size();    // Number of columns
        
        int left = 0;
        int right = m * n - 1;       // Last index if flattened to 1D

        while (left <= right) {
            int mid = left + (right - left) / 2;
            
            // Convert 1D 'mid' index into 2D coordinates
            int row = mid / n;
            int col = mid % n;
            int midVal = matrix[row][col];

            if (midVal == target) {
                return true;
            } else if (midVal < target) {
                left = mid + 1;
            } else {
                right = mid - 1;
            }
        }

        return false;
    }
};

