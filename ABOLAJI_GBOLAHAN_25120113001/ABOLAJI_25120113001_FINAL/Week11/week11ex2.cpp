#include <iostream>

using namespace std;

int maxNum(int myArray[], int size){
	int max=0;
	for(int i = 0; i<=size; i++){
		cout<<myArray[i]<<" ";
		if (max<myArray[i]){
			max=myArray[i];
		}
	} 
	cout<<"The max number is "<<max<<endl;
}



int minIndex(int myArray[], int size){
	int min=0;
	for(int i= 0; i<=size; i++){
		if(myArray[i]<myArray[min]){
			min=i;
		}
	}
	cout<<"The minimum index is "<<min<<endl;
	
}

int main(){
	int testArray[] = {2,3,8};
	int size = 3;
	maxNum(testArray, size);
	minIndex(testArray, size);
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
}