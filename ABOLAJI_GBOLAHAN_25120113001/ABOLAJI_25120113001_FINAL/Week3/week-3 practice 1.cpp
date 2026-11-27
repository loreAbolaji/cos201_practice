#include <iostream>
#include <string>
using namespace std;

// double pi = 3.142;// can be changed
// const double pi = 3.142;// cannot be changed

//const paermanently stores a variable to the memory , and doesnt allow it to change , it is a fixed value


// constant expression only executes at runtime and doesnt save to memory
//can also be used for constant functions
constexpr double pi = 3.142;
//
//
//// works for variables, doesnt have a semicolon,
//#define pi 3.142
//
//

constexpr double square (double x){
	return x * x ;
}

int main (){

	// Assignment statement and expressin

	// datatype variable = expression or value
	// y = 1; // this is an assignment statment
	// int y= 1; also assignment statement
   //int x = (5*7) + y ; // assignment statement

   //Evaluating expressions and operator precedence
   // 12 + 34 + (4+6) - 3/3 ;// follows bodmas to calculate


//	+ addition
//	- subtraction
//	* multiply
//	/ division
//	% modulo (remainder) solve more on modulo


	//Augmented Assingment operators
//	+=, -=, *=, /=, %=
// int count = 10;
//count = count + 13 // can be written this way count += 13


// count %=13
// count = count % 13 ; (ans 10)

	// increment and decrement function
	// ++ (inc) -- (dec) increasing and decreasing by 1

//	post increment and pre increment operator
//post increment is i++ and pre increment is ++i using the value first then incresing by 1
// example i=1
// int j = 0 ;
// j = i++(before i = 1 j = 0 ) after ( i = 2 j= 1 )

//i = 10 ;
//j = 20;
//j = ++i; (j=11, i=11)
//
//j = i++ ( j=10, i=11)
//
//
//i = 23
//j= -10
//j= i++ (j= 23) (i= 24)
//
//i = 23
//j = -10
//j = ++i (j= 24)(i = 24)


//// use of string library
//string name;
// cout << "enter your name ==>"<< endl;
// // cin>> name;// doesnt show full name
// getline (cin,name);
// cout<<"your name is ==> " << name;


	// this pick the intil value that is stores in the memory , even if there is no value input, it wil still use the forst value used in the system and output the

	double radius;
	cout<< "please enter the radius"<<endl ;
	cin>> radius;

	if(radius>0)
	{
		double area_of_circle = pi * square(radius);
		cout<< "the area is "<< area_of_circle;
	}else{
		cout<<"the radius is negative";
	}
	 return 0;
}
