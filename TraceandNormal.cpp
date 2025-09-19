#include <iostream>
#include <cmath>
using namespace std;
class TraceNormalMatrix{
	public:
			int rows,cols;
			int arr[50][50];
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
			//function for finding the trace of the matrix
			//The Trace of a square matrix is the sum of the elements on its main diagonal, from the top-left to the bottom-right.
			void trace(){
				int sum = 0;
				for(int i = 0;i < rows;i++){
					for(int j = 0;j < cols;j++){
						if(i == j){
							sum +=arr[i][j];
						}
					}
				}
				cout<<"Trace of matrix: "<<sum<<endl;
			}
			//function for finding the normal of the matrix
			//The Normal of a matrix is the square root of the sum of the squares of all its elements. 
			void normal(){
				int normal = 0;
				for(int i = 0;i < rows;i++){
					for(int j = 0;j < cols;j++){
						normal+=pow(arr[i][j],2);
					}
				}
				double nor_value = sqrt(normal);
				cout<<"Normal of matrix: "<<nor_value<<endl;
			}	
};
int main(){
	//creating object of class TraceNormalMatrix
	TraceNormalMatrix m1;
	m1.dimension();
	m1.input_matrix();
	m1.trace();
	m1.normal();
}
