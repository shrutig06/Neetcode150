class Solution {
public:
    int equalPairs(vector<vector<int>>& grid) {
        unordered_map<string, int> mrow, mcol;
        int nrow = grid.size(), ncol = grid[0].size();
        int ans = 0;
        for (int i = 0; i < nrow; i++) {
            string s = "";
            for (int j = 0; j < ncol; j++) {
                s += to_string(grid[i][j])+"$";
            }
            mrow[s]++;
        }
        for (int i = 0; i < ncol; i++) {
            string s = "";
            for (int j = 0; j < nrow; j++) {
                s += to_string(grid[j][i])+"$";
            }
            mcol[s]++;
        }

        // for (auto x : mrow) {
        //     cout << x.first << " " << x.second << endl;
        // }
        // for (auto x : mcol) {
        //     cout << x.first << " " << x.second << endl;
        // }
        for (auto x : mrow) {
            auto it = mcol.find(x.first);
            if (it != mcol.end()) {
                ans += mcol[x.first] * x.second;
            }
        }
        return ans;
    }
};