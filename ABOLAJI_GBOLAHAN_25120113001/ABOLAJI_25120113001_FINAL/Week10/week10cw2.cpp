#include <iostream>
#include <string>

using namespace std;
//using struct and return
struct Result{
	int sum;
	int product;
	double avg;
	int mod;
	int diff;
};

Result cal(int n1, int n2, int n3, int n4, int n5){
	Result r;
	
	r.sum = n1 + n2 + n3 + n4 + n5 ;
	r.product = n1 * n2 * n3 * n4 * n5;
	r.avg = r.sum / 5.0;
	r.mod = n1 % n2;
	r.diff = n1 - n2;
	
	return r;
}

int main(){
	int n1, n2, n3, n4, n5;
	cout<<"Enter 5 digits: "<<endl;
	cin>>n1>>n2>>n3>>n4>>n5;
	
	Result answer = cal(n1, n2, n3, n4, n5);
	
	
	
	
	cout<<"Sum = "<<answer.sum<<endl;
	cout<<"Product = "<<answer.product<<endl;
	cout<<"Average = "<<answer.avg<<endl;
	cout<<"Difference of the first two = "<<answer.diff<<endl;
	
	
}