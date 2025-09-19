class Solution {
  public:
    int kthSmallest(vector<vector<int>> &mat, int k) {
        // code here
        int si = mat.size();
        vector<int> temp;
        for(int i = 0;i < si;i++){
            for(int j = 0;j < si;j++){
                temp.push_back(mat[i][j]);
            }
        }
        sort(temp.begin(),temp.end());
        return temp[k - 1];
    }
};

