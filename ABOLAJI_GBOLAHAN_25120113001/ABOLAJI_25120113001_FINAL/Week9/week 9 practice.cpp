#include <iostream>
#include <string>
using namespace std;



struct result{
	int sum;
	int product;
	int difference;
	int average;
	int modulus;

};

result cal(int a, int b, int c, int d, int e){
	result r;
	r.sum = a+b+c+d+e;
	r.product = a*b*c*d*e;
	r.difference = a-b;
	r.modulus = a%b;
	r.average =  ( (a+b+c+d+e) / 5 );

	return r;
}

int main (){

	int a,b,c,d,e;
	cout<< "input a, b, c, d, e:"<<endl;
	cin>> a>>b>>c>>d>>e;

	result answer = cal(a,b,c,d,e);

	cout<<"the sum is "<<answer.sum<<endl;
	cout<<"the product is "<<answer.product<<endl;
	cout<<"the difference is "<<answer.difference<<endl;
	cout<<"the average is "<<answer.average<<endl;
	cout<<"the modulus is "<<answer.modulus<<endl;

//	result answer = cal(12,10);
//	cout<<"the sum is "<<answer.sum<<endl;
//	cout<<"the product is "<<answer.product<<endl;
}
