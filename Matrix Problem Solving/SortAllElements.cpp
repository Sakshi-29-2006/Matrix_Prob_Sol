#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
int main(){
	int r;
	cout<<"Enter number of rows and columns: ";
	cin>>r;
	vector<vector<int> > matrix(r, vector<int>(r));
	vector<int> temp;
	cout<<"Enter "<<r * r<<" elements: "<<endl;
	for(int i = 0;i < r;i++){
		for(int j = 0;j < r;j++){
			cin>>matrix[i][j];
			temp.push_back(matrix[i][j]);
		}
	}
	sort(temp.begin(),temp.end());
	int idx = 0;
	for(int i = 0;i < r;i++){
		for(int j = 0;j < r;j++){
			matrix[i][j] = temp[idx];
			idx++;
		}
	}
	cout<<"Sorted Matrix: "<<endl;
	for(int i = 0;i < r;i++){
		for(int j = 0;j < r;j++){
			cout<<matrix[i][j]<<" ";
		}
		cout<<endl;
	}
	
}
