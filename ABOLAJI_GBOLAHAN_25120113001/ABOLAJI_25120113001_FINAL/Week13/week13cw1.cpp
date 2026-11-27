//File Handling
#include <iostream>
#include <fstream>
#include <string>

using namespace std;

int main(){
	//ofstream - creates and writes data to a file
	//ifstream - reads data from an existing file
	//fstream - reads and writes data to a file
	  ifstream file("student.txt");
	  string line;

	  if(file.is_open()){
	  	while(getline(file, line)){
	  		cout<<line<<endl;
		  }
	      file.close();
	  }else{
	  	cout<<"File not found";
	  }
}
