#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main(){
	int integer;
	cout<<"input an integer"<<endl;
	cin>> integer;
	if (integer % 5 == 0 )
	{
		cout<< "hifive"<< endl;
	}
	if(integer % 2 == 0)
	{
		cout<<"hieven"<<endl ;
	}
//	if(integer % 2 == 0 && integer % 5 == 0 )
//	{
//		cout<<"hieven and hifive";
//	}

//
//
//int age;
//cout<<"Enter your age "<<endl;
//cin>>age;
//if (age >= 18){
//	cout<<"you are an adult"<<endl;
//}
//else{
//	cout<<"you are NOT an adult ";
//}


//int i = 10;
//int j = 2;
//int k  = 1 ;
//
//if (i>k){
//	if (j>k){
//		cout<<"k is the smallest ";
//	}
//}


// generating random number

cout<<rand();

}
