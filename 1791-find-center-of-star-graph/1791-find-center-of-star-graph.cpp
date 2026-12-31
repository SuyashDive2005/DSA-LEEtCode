class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        int n = edges.size() + 1;

        vector<int> indeg(n + 1, 0);
        for(auto& edge : edges) {
            indeg[edge[0]]++;
            indeg[edge[1]]++;
        }
        int mxdeg=0;
        int cen=-1;

        for (int i = 1; i <= n; i++) {
            if (indeg[i] > mxdeg) {
                mxdeg = indeg[i];
                cen = i;
            }
        }

        return cen;
    }
};