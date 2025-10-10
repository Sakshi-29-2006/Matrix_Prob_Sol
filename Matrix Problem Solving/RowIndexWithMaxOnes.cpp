#include <iostream>
#include <vector>
using namespace std;

int rowWithMaxOnes(vector<vector<int> >& mat,int m,int n){
	int max_row = -1,max_ones = -1;
	for(int i = 0;i < m;i++){
		int c = 0;
		for(int j = 0;j < n;j++){
			if(mat[i][j] == 1){
				c++;
			}
		}
		if(c > max_ones){
			max_ones = c;
			max_row = i;
		}
	}
	return max_row;
}

int main(){
	int m,n;
	cout<<"Enter number of rows and columns: ";
	cin>>m>>n;
	vector<vector<int> > mat(m, vector<int>(n));
	cout<<"Enter "<<m * n<<" elements: "<<endl;
	for(int i = 0;i < m;i++){
		for(int j = 0;j < n;j++){
			cin>>mat[i][j];
		}
	}
	cout<<"Row index with maximum ones: "<<rowWithMaxOnes(mat, m, n)<<endl;
}
