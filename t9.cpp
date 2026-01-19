#include <iostream>
using namespace std;

int main(){
	int arr1[5];
	int sum=0;
	
	cout << "Enter numbers: " << endl;
	for(int i=0; i<5; i++){
		cin >> arr1[i];	
		sum += arr1[i];
	}
	cout << "Sum:" << sum << endl;
	
	cout << "Reverse Order" << endl;
	for(int i=4; i>=0; i--){
		cout << arr1[i] << endl;
	}
	return 0;
}
