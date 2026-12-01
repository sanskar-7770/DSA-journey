class Solution {
public:
    int islandPerimeter(vector<vector<int>>& grid) {

        int m = grid.size();
        int n = grid[0].size();
        int perimeter = 0;

        for (int i=0; i<m; i++) {
            for (int j=0; j<n; j++) {

                if (grid[i][j] == 1) {
                    perimeter += 4;

                    // check right neighbour
                    if (j+1<n && grid[i][j+1] == 1) {
                        perimeter -= 2;
                    }

                    // check bottom neighbour
                    if (i+1<m && grid[i+1][j] == 1) {
                        perimeter -= 2;
                    }
                }
            }
        }
        return perimeter;
    }
};