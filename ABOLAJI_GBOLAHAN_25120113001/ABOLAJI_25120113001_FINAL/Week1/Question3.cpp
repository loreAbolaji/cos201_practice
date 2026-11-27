#include <iostream>
#include <cmath>
using namespace std;

int main(){
	int opp;
	cout<<"Enter the length for the opposite: "<<endl;
	cin>>opp;
	int adj;
	cout<<"Enter the length for the adjacent: "<<endl;
	cin>>adj;

	int hyp = sqrt((opp * opp) + (adj *adj));
	cout<<"The hypotenuse of this right angled triangle is "<< hyp;
}
