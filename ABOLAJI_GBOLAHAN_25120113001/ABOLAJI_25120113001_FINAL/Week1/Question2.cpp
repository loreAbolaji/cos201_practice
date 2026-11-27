#include <iostream>
using namespace std;

int main(){
	int e ;
	cout<<"Enter a Number for e: "<<endl;
	cin>>e;

	int f ;
	cout<<"Enter a number for f:"<<endl;
	cin>>f;

    int temp = e;

	e = f;
	f = temp;

	cout<<" e = "<< e <<endl;
	cout<<" f ="<< f <<endl;
}
