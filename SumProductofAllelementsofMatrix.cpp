#include <iostream>
#include <cmath>
using namespace std;
class SumProMatrix{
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
			//function for finding sum and product of all elements of a matrix
			void sum_pro(){
				int sum = 0,pro = 1;
				for(int i = 0;i < rows;i++){
					for(int j = 0;j < cols;j++){
						sum += arr[i][j];
						pro *= arr[i][j];
					}
				}
				cout<<"Sum of all elements: "<<sum<<endl;
				cout<<"Product of all elements: "<<pro<<endl;
			}
};
int main(){
	//creating object of class SumProMatrix
	SumProMatrix m1;
	m1.dimension();
	m1.input_matrix();
	m1.display();
	m1.sum_pro();
}
