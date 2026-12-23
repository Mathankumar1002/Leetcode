#include <vector>
#include <map>

using namespace std;

class Solution {
public:
    int equalPairs(vector<vector<int>>& grid) {
        int n = grid.size();
        map<vector<int>, int> rowCount;
        int pairs = 0;

        // 1. Store the frequency of each row
        for (const auto& row : grid) {
            rowCount[row]++;
        }

        // 2. Build each column and add matching row counts
        for (int col = 0; col < n; ++col) {
            vector<int> columnVec;
            columnVec.reserve(n);
            for (int row = 0; row < n; ++row) {
                columnVec.push_back(grid[row][col]);
            }
            if (rowCount.count(columnVec)) {
                pairs += rowCount[columnVec];
            }
        }

        return pairs;
    }
};