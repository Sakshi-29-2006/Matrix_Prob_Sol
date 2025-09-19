#include <iostream>
using namespace std;

class SparseMatrix{
	public:
		int rows,cols;
		int arr[50][50];
		int sparsemat[50][3], sptrans[50][3];
		//function for taking the dimensions (r*c) of the matrix from user
		void dimension(){
			cout<<"Enter number of rows: ";
			cin>>rows;
			cout<<"Enter number of columns: ";
			cin>>cols;
		}
		//function for taking the matrix elements from user
		void input_matrix(){
		cout<<"Input "<<rows * cols<<" elements: "<<endl;
		for(int i = 0;i < rows;i++){
			for(int j = 0;j < cols;j++){
				cin>>arr[i][j];
				}
			}
		}
		//function for displaying the matrix
		void display(){
		cout<<"Matrix is: "<<endl;
		for(int i = 0;i < rows;i++){
			for(int j = 0;j < cols;j++){
				cout<<arr[i][j]<<" ";
			}
			cout<<endl;
		}
	}
		//function for displaying the sparse matrix
		void displaysparse(int r1,int mat[50][3]){
			cout<<"Sparse matrix: "<<endl;
			for(int i = 0;i < r1;i++){
				for(int j = 0;j < 3;j++){
					cout<<mat[i][j]<<" ";
				}
				cout<<endl;
			}
		}
		//function for converting normal matrix into sparse matrix
		void sparse(){
			int count = 1;
			for(int i = 0;i < rows;i++){
				for(int j = 0;j < cols;j++){
					if(arr[i][j] != 0){
						sparsemat[count][0] = i;
						sparsemat[count][1] = j;
						sparsemat[count][2] = arr[i][j];
						count++;
					}
				}
			}
			sparsemat[0][0] = rows;
			sparsemat[0][1] = cols;
			sparsemat[0][2] = count - 1;
			displaysparse(count,sparsemat);
		}
};
int main(){
	//creating object of class SparseMatrix
	SparseMatrix s1;
	s1.dimension();
	s1.input_matrix();
	s1.display();
	s1.sparse();
}
