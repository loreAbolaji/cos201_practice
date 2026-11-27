//File Handling
#include <iostream>
#include <fstream>

using namespace std;

int main(){
	//ofstream - creates and writes data to a file
	//ifstream - reads data from an existing file
	//fstream - reads and writes data to a file
	  ofstream file("student.txt");

	  if(file.is_open()){
	  	file<<"Name: Abolaji"<<endl;
	  	file<<"Matric Number: 25120113001"<<endl;
	  	file<<"Score: 82";

	  	file.close();
	  	cout<<"File created";
	  }else{
	  	cout<<"Unable to open file";
	  }
}
