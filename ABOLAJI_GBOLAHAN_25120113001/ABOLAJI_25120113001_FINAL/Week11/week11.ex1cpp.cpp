#include <iostream>
//#include <algorithm>
using namespace std;


int main(){
	//Array
//	double stud_1 = 15.7;
//	double stud_2 = 30.7;
//	double stud_3 = 20.30;
//	double stud_4 = 10.17;
//	double stud_5 = 25.20;
//	...
//	double stud_100 = 20.9;
//
 //  elementType arrayName[size];
  // arrayName[0]	
	
	
	
//	double myList[]={1.9,0,2.9,3.5,3.4};
//	cout<<mylist[4];
//    int size = 5;
//   double sum = 0.0;
//    double average = 0.0;
//    for (int i = 0; i<=size-1; i++){
 //   	cout<<myList[i] + 5 <<"   ";
//        sum +=myList[i];
//   	}
//   cout<<"the sum is "<<sum<<endl;
//    average = sum/size;
//    cout<<"the average is "<<average;

	//Basic operations on array
//	1. travarsal
//	2. insertion
//	3. deletion
//	4. searching
//	5. updating
//	6. sorting

	double myList[]={10.2,9.3,6.8,7.9,8.2,5.5,4.8,3.3};
	
	int size = 8;
    double max = myList[0];
    double min = myList[0];
    int index = 0;
    for (int i = 1; i<=size-1; i++){
    	if(max<myList[i]){
    		max = myList[i];
		}
		if(min>myList[i]){
			min = myList[i];
			index = i;
		}
	}
	cout<<"Largest element is  "<<max<<endl;
	cout<<"The index of the smallest element is  "<<index;
	
	
	
}