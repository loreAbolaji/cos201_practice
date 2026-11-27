#include <iostream>
using namespace std;

int maxNum(int myArray[], int size){
	int max=0;
	for(int i=0; i<size; i++){
		cout<<myArray[i]<<" ";
		if (max<myArray[i]){
			max=myArray[i];
		}
	}
	return max;
}

int minIndex(int myArray[], int size){
	int min=0;
	for(int i=0; i<size; i++){
		if(myArray[i]<myArray[min]){
			min=i;
		}
	}
	return min;
}

int main(){
	int size;
	cout<<"Please enter the size of your array: "<<endl<<endl;
	cin>>size;
	int testArray[size];
	for (int i = 0; i<size; i++){
		cout<<"Enter element "<<i+1<<" of the array"<<endl;
		cin>>testArray[i];
	}
	int maximum_number, minimum_index;
	maximum_number = maxNum(testArray, size);
	minimum_index = minIndex(testArray, size);
	cout<<"The maximum number in the array is: "<<maximum_number<<endl;
	cout<<"The number with the minimum index in the given array is: "<<minimum_index;
}
