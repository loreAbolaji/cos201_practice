#include <iostream>
#include <string>

using namespace std;

int linearSearch(const int list[], int key, int arraySize){
	for(int i = 0; i<=arraySize-1; i++){
		if(key == list[i]){
			return i;
		}
	}
	return -1;
}

int binarySearch(const int list[], int key, int arraySize){
	int start = 0;
	int end = arraySize -1;

	while(start<=end){
		int mid = start + (end - start)/2;

		if (list[mid] == key){
			return mid;
		}else if(list[mid] < key){
			start = mid + 1;
		}else{
			end = mid -1;
		}
	}
	return -1;
}


int main(){
	//linear search algorithm

	int size ;
	cout<<"Enter a number for the size of the array: "<<endl;
	cin>>size;

	int numbers[size];
	for(int i = 0; i<size; i++){
		cout<<"Enter Number  "<<i + 1<<" in the array"<<endl;
		cin>>numbers[i];
	}


	int key ;
	cout<<"Enter the key: "<<endl;
	cin>>key;

	int j = linearSearch(numbers, key, size);

	if (j==-1){
		cout<<"Key not found";
	}else{
		cout<<"Key found at index "<<j;
	}
}
