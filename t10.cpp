#include <iostream>
using namespace std;

int main(){
	int arr1[3][3];
	
	cout << "Enter numbers: " << endl;
	for(int i=0; i<3; i++){
		for(int j=0; j<3; j++){
		cin >> arr1[i][j];
	}
	}
	
	for(int i=0; i<3; i++){
		int s = 0; 
		for(int j=0; j<3; j++){
			s += arr1[i][j];	
		}
		cout << "Sum:" << s << endl;
	}

	return 0;
}
