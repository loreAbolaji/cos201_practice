#include <iostream>
using namespace std;

int main (){
	int a, b, temp;
	cout<< "input a:"<<endl;
	cin >> a;
	cout<< "input b:"<<endl;
	cin >> b;

	temp = a;
	a = b;
	b = temp;


	cout<< "after swapping:"<<endl;
	cout<<"a=" << a <<endl;
	cout<<"b=" << b <<endl;
}
