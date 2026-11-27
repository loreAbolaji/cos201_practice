#include <iostream>
using namespace std;

int main (){

	//array

	//elementType or DataType      arrayName [size of the array];
	//elementType or DataType      arrayName [] = {all elements}
	//elementType or DataType      arrayName [size of the array]= {all elements};

	//arrayName[n] = element;
	//arrayName [2] = element name;


	double myList[]= {0,1.9,2.9,3.5,3.4};
	//cout<<mylist[4];
	int size = 5;
//	for (int i = 0 ; i<=size-1; i++){
//		cout<<myList[i]<<" ";
//	}

	double sum= 0;
	for (int i =0 ; i<size; i++ ){
		sum = sum + myList[i];
	}
	cout<<sum<<endl;

	double average = sum / size;
	cout<<average<<endl;

//	basic operations on array
//	1. Travarsal - be able to reach any of the element on the array or every location location of the array or be able to access every memory point of the array
//	2. Insersion
//	3. Deletion
//	4. searching
//	5. Updating
//	6. sorting

}
