class Solution {
public:
    vector<vector<int>> generate(int n) {
        vector<vector<int>> ans;

        for(int r = 0; r < n; r++) {
            vector<int> row;
            long long res = 1;

            for(int i = 0; i <= r; i++) {
                row.push_back(res);
                res = res * (r - i) / (i + 1);
            }

            ans.push_back(row);
        }

        return ans;
    }
};
