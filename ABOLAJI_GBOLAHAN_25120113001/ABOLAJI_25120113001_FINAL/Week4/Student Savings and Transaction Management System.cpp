#include <iostream>
#include <string>
#include <iomanip>

using namespace std;

int main(){
	int choice = 0;
	int numStudents;
	int numWeeks;
	string names[5];
	double totals[5];
	double weekAmount;
	double averages[5];
	bool hasRecords = false;

	while (choice != 3)
	{
		cout<<"============================================"<<endl;
		cout<<"   STUDENTS SAVINGS MANAGEMENT SYSTEM"<<endl;
		cout<<"============================================"<<endl;
		cout<<"1. Record Student Savings"<<endl;
		cout<<"2. Display Savings Summary"<<endl;
		cout<<"3. Exit"<<endl;
		cout<<"Enter your choice: ";
		cin>>choice;

		// using if,else if to determine users choice

		if (choice == 1)
		{
			// do while loop to enter the number of students and the weeks while handling invalid input
			do {
				cout<<"Enter number of students (1 - 5): ";
				cin>>numStudents;
				if(numStudents < 1 || numStudents > 5)
				   cout<<"Invalid! Must be between 1 and 5. "<<endl;
			} while (numStudents < 1 || numStudents > 5) ;

				do{
				cout<<"Enter number of weeks (1 - 4): ";
				cin>>numWeeks;
				if(numWeeks < 1 || numWeeks > 4)
				   cout<<"Invalid! Must be between 1 and 4. "<<endl;
			} while (numWeeks < 1 || numWeeks > 4) ;

			// for loop for students

			for (int i = 0; i < numStudents; i++)

			{
				cout<<"Student"<< i + 1 <<": ";
				// i + 1 is so the user sees student 1 because arrays start 0
				cin>>names[i];
				cout<<"Recording savings for "<<names[i]<<endl;
				totals[i] = 0;

				//nested for loop for weeks
				for (int w = 1; w <= numWeeks; w++)
				{
					do
					{
						cout<<"Week"<<w<<" Savings (NGN): ";
						cin>>weekAmount;
						if (weekAmount < 0)
						    cout<<"Amount cannot be negative."<<endl;
					}while (weekAmount < 0);

					totals[i] = totals[i] + weekAmount;
				}

				averages[i] = totals[i] / numWeeks;
			}
			hasRecords = true;
		}
		else if (choice == 2)
		{
			if (hasRecords == false)
			{
				cout<<"No savings record available"<<endl;
			}
			else
			{
				double overall = 0;
				double highest = totals[0];
				int highestIndex = 0;
				string status;

				cout<<"=========== SAVINGS REPORT ==========="<<endl;
				cout<< left << setw(10) <<"Name:";
				cout<<setw(14)<<"Total(NGN): ";
				cout<<setw(16)<<"Average(NGN): ";
				cout<<"Status"<<endl;

				//for loops for the report
				for (int i = 0; i < numStudents; i++)
				{
					if (averages[i] >= 2000){
						status = "Excellent";
					}
					else if (averages[i] >= 1000){
						 status = "Good";
					}
					else{
						status = "Needs Improvement";
					}

				    cout<< left << setw(10) <<names[i];
					cout<<setw(14)<<totals[i];
					cout<<setw(16)<<averages[i];
					cout<<status<<endl;
					//setw() was used in order to give each column a fixed width so it stays side by side to each other
					overall = overall + totals[i];

					if (totals[i] > highest)
					{
						highest = totals[i];
						highestIndex = i;
					}

				}


			cout<<"---------------------------------------------"<<endl;
			cout<<"Overall Savings: NGN "<<overall<<endl;
			cout<<"Highest Saver: "<<names[highestIndex]<<endl;
			cout<<"Highest Savings: NGN "<<highest<<endl;
			cout<<"============================================="<<endl;

			}

		}
		else if (choice == 3)
		{
			cout<<"Save more...."<<endl;
		}
		else
		{
			cout<<"Invalid option, try again"<<endl;
		}

	}
}
