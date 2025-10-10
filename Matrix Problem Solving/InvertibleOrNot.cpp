#include <iostream>
#include <vector>
using namespace std;
int determinant(vector<vector<int> >& mat, int n){
	int det = 0;
	if(n == 1) return mat[0][0];
	else if(n == 2)
		return mat[0][0]*mat[1][1] - mat[0][1]*mat[1][0];
	else if(n>2){
		for(int p = 0;p < n;p++){
			vector<vector<int> > temp(n - 1, vector<int>(n - 1));
			for(int i = 1;i < n;i++){
				int colidx = 0;
				for(int j = 0;j < n;j++){
					if(j == p) continue;
					temp[i - 1][colidx] = mat[i][j];
					colidx++;
				} 
			}
			det += mat[0][p] * determinant(temp, n - 1) * (p % 2 == 0 ? 1 : -1);
		}
		return det;
	}
	else{
		cout<<"Invalid size"<<endl;
	}
}

int main(){
	int n;
	cout<<"Enter size: ";
	cin>>n;
	vector<vector<int> > mat(n, vector<int>(n));
	cout<<"Enter elements: "<<endl;
	for(int i = 0;i < n;i++){
		for(int j = 0;j < n;j++){
			cin>>mat[i][j];
		}
	}
	int deter = determinant(mat, n);
	cout<<deter<<endl;
	if(deter == 0){
		cout<<"Not invertible"<<endl;
	}
	else{
		cout<<"Invertible"<<endl;
	}
}
