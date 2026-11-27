#include <iostream>
#include <iomanip>

using namespace std;

int main (){
//	int sum = 0;
//	int i =1 ;
//	while (i<=5){
//		sum = sum+i ;
//		i++;
//	}
//	cout<<sum;


//	int i = 1 ;
//	while (i<=100){
//		cout<<setw(3)<<i;
//		i++;
//	}

//	int sum = 0;
//	int i=1;
//	do{
//		cout<<"sum = "<<sum<<"+"<<i<<endl;
//		sum+=1;
//		i++;
//
//	}while (i<=5);

	//nested for loop
//	int i,j;
//	int sum = 0 ;
//	for (i=1 ; i<=3 ; i++){
//		cout<<"when i = "<<i<<endl;
//		for (j=1 ; j<=4 ; j++){
//			cout<<"      when j ="<<j<<endl;
//			cout<<"               sum= "<<sum<<"+"<<i<<"+"<<j<<endl;
//			sum = sum +i+j;
//		}
//	}


//for (int i=1; i<=n; i++){
//	for (int j=1; j<=i; j++){
//		cout<<"*";
//	}
//	cout<<"\n";
//}


//
//int n = 5;
//for (int i= 1;i<=n;i++){
//	for (int j=i; j<=n;j++){
//		cout<<"*";
//	}
//	cout<<endl;
//}



int rows;
cout<<"Enter number of rows"<<endl;
cin>>rows;

for (int i =1; i <=rows ; i++){
	for(int j =1 ; j<=rows-i; j++){
		cout<<" ";
	}
	for (int k =1 ; k<= (2*i-1); k++){
		cout<<"*";
	}
	cout<<endl;
}
}
