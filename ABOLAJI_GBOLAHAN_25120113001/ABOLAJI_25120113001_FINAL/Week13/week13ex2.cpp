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



int main(){
	//linear search algorithm

	int size = 5;
	int numbers[] = {5,7,8,10,20};
	int key = 20;
	int j = linearSearch(numbers, key, size);

	if (j==-1){
		cout<<"Key not found";
	}else{
		cout<<"Key found at index "<<j;
	}
}
