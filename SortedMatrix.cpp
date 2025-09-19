// User function Template for C++

class Solution {
  public:
    vector<vector<int>> sortedMatrix(int N, vector<vector<int>> Mat) {
        // code here
        vector<int> tempo;
        for(int i = 0;i < N;i++){
            for(int j = 0;j < N;j++){
                tempo.push_back(Mat[i][j]);
            }
        }
        sort(tempo.begin(),tempo.end());
        int index = 0;
        for(int i = 0;i < N;i++){
            for(int j = 0;j < N;j++){
                Mat[i][j] = tempo[index++];
            }
        }
        return Mat;
    }
};
