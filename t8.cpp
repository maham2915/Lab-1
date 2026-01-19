#include <iostream>
using namespace std;

int addNumbers(int n1, int n2){
	return n1+n2;
}

int main(){
	int n1,n2;
	cout<<"Enter num1: ";
	cin >> n1;
	cout<<"Enter num2: ";
	cin >> n2;
	
	cout << "Sum: " << addNumbers(n1,n2);
	return 0;
}
