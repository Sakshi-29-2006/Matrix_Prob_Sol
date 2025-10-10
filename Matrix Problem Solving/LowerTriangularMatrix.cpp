#include <iostream>
#include <vector>
using namespace std;
int main(){
	int n;
	cout<<"Enter size: ";
	cin>>n;
	vector<vector<int> > mat(n, vector<int>(n));
	cout<<"Enter "<<n * n<<" elements"<<endl;
	for(int i = 0;i < n;i++){
		for(int j = 0;j < n;j++){
			cin>>mat[i][j];
		}
	}
	cout<<"Lower triangular matrix: "<<endl;
	for(int i = 0;i < n;i++){
		for(int j = 0;j < n;j++){
			if(j <= i){
				cout<<mat[i][j]<<" ";
			}
			else{
				cout<<0<<" ";
			}
		}
		cout<<endl;
	}
}
