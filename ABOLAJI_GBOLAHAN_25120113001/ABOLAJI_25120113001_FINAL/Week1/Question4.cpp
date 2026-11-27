#include <iostream>
using namespace std;

int main(){
	double purchaseAmount;
	cout<<"Enter total Purchase Amount: "<<endl;
	cin>>purchaseAmount;

	double salesTax = purchaseAmount * 0.06;
	cout<<"Sales Tax at 6%: "<<salesTax;
}
