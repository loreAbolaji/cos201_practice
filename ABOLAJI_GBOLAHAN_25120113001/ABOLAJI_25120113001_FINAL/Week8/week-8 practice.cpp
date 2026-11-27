#include <iostream>
#include <string>
using namespace std;


// function

// function name, parameter(s) , returnType, body

//returnValueType functionName (list_of_parameters){
	//function body
//}


//function to find thhe maximum number between 2 numbers

// function signature


//int max(int num1 , int num2 ){
//	int maxNumber;
//	if(num1>num2){
//		maxNumber = num1;
//	}else{
//		maxNumber = num2;
//	}
//	return maxNumber;
//
//}



//void nPrint(char ch, int n){
//	for (int i=0; i<=n; i++)
//	cout<<ch;
//}


//FUNCTION OVERLOADING
//double max(double num1 , double num2 ){
//	int maxNumber;
//	if(num1>num2){
//		maxNumber = num1;
//	}else{
//		maxNumber = num2;
//	}
//	return maxNumber;
//
//}



//int length_of_name(string name = "dapo"){
//	return name.length();
//
//}

void cal (int a, int b,int c, int d, int e,int &sum , int &product , int & modulus, int &average){
	sum = a+b+c+d+e;
	product = a*b*c*d*e;
	modulus = a % b;
	average = (a+b+c+d+e)/5;
}


int main(){

	int a,b,c,d,e;
	int f,g,h,i;
	cout<< "input a, b, c, d, e:"<<endl;

	cin>>a;
	cin>>b;
	cin>>c;
	cin>>d;
	cin>>e;

	cal(a,b,c,d,e,f,g,h,i);

	cout<<"the sum is :"<<f<<endl;
	cout<<"the product is :"<<g<<endl;
	cout<<"the modulus is :"<<h<<endl;
	cout<<"the average is :"<<i<<endl;

//	nPrint('a', 5);

//	int i= 20;
//	int j = 10;
//	int z  = max(i,j);// (12,30) is the agument or i,j
//	cout<<z;



// function overloading
//	int i= 20.1;
//	double j = 10.2;
//	double z  = max(i,j);// (12,30) is the agument or i,j
//	cout<<z;



//	cout<<length_of_name()<<endl;
//	cout<<length_of_name("omotayo")<<endl;

}
