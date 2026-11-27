#include <iostream>
#include <string>

using namespace std;
//using struct and return
struct Result{
	int sum;
	int product;
};

Result cal(int a, int b){
	Result r;
	
	r.sum = a + b;
	r.product = a * b;
	
	return r;
}

int main(){
	Result answer = cal(20, 5);
	
	cout<<"Sum = "<<answer.sum<<endl;
	cout<<"Product = "<<answer.product<<endl;
	
	
}