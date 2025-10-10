#include <iostream>
#include <vector>
using namespace std;

int main(){
    int r, c;
    cout << "Enter number of rows and columns: ";
    cin >> r >> c;
    vector< vector<int> > matrix;
    matrix.resize(r);
    for (int i = 0; i < r; i++)
        matrix[i].resize(c);

    cout << "Enter " << r * c << " elements: " << endl;
    for(int i = 0; i < r; i++){
        for(int j = 0; j < c; j++){
            cin >> matrix[i][j];
        }
    }

    vector<int> res;
    int top = 0, bottom = r - 1, right = c - 1, left = 0;

    while(top <= bottom && left <= right){
        for(int i = left; i <= right; i++)
            res.push_back(matrix[top][i]);
        top++;
        for(int i = top; i <= bottom; i++)
            res.push_back(matrix[i][right]);
        right--;
        if(top <= bottom){
            for(int i = right; i >= left; i--)
                res.push_back(matrix[bottom][i]);
            bottom--;
        }
        if(left <= right){
            for(int i = bottom; i >= top; i--)
                res.push_back(matrix[i][left]);
            left++;
        }
    }
    cout << "Spiral order: " << endl;
    for (int i = 0; i < res.size();i++) {
    	cout << res[i] << " ";
	}
	cout << endl;
}

