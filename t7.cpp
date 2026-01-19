#include <iostream>
using namespace std;

int square(int num){
	return num*num;
}

int main(){
	int num;
	cout<<"Enter num: ";
	cin >> num;
	cout << "Square: " << square(num);
	return 0;
}
