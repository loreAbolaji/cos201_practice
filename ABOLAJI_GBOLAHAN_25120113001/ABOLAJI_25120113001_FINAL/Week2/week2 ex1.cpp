#include <iostream>

using namespace std;

//const double pi = 3.142;
constexpr double pi = 3.142;

constexpr double square(double x){
	return x*x;
}


int main(){
//	double radius;
//	cout<<"Please enter the radius ==> ";
//	cin>>radius;
	
//	double area_of_circle = pi * square(radius);
//	cout<<"The area of the circle is ==> "<<area_of_circle;
	
//	Assignment statement/expression
//	datatpe variable = expression/value;
//  int y = 10;
//  double radius = 10.5;
//    int x = 5*(4+ 3)-1 + 3 + 4 * 5;
    
//  evaluating expession and operator precedence
//    cout<< 5*(4+ 3)-1 + 3 + 4 * 5/2;

//  Augmented Assignment operators
//  * + / - %
//    *= +=.= -= %
//    int count = 1;
//    count = count + 1;
//    count += 1;

// Increment and Decrement operators
//   ++ and --
   
   int i = 1;
   int j = 0;
   cout<<"i before ==> "<<i<<endl;
   cout<<"j before ==> "<<j<<endl;
   
   j = i++;
   cout<<"i after ==> "<<i<<endl;
   cout<<"j after ==> "<<j<<endl;
   
   j = ++i;
   cout<<"i after ==> "<<i<<endl;
   cout<<"j after ==> "<<j<<endl;








	}