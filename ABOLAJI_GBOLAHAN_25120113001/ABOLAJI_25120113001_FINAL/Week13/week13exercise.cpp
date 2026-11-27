// Classwork
// Develop a menu drivem application that can add records, display all records, search for
// a student, calcualte the average score and identify the highest scoring student
#include <iostream>
#include <fstream>
#include <string>

using namespace std;

const int MAX = 100;
string names[MAX];
int scores[MAX];
int total = 0;

void loadFromFile(){
	ifstream inFile("students.txt");

	if(!inFile){
		return;
	}

	while(total < MAX && inFile>>names[total]>>scores[total]){
		total++;
	}
	inFile.close();
}

void addStudent(){
	if(total == MAX){
		cout<<"Record is full"<<endl;
		return;
	}

	cout<<"Enter name: ";
	cin>>names[total];

	do{
		cout<<"Enter score (0 - 100): ";
		cin>>scores[total];
	}while(scores[total] < 0 || scores[total] > 100);

	ofstream outFile("students.txt", ios::app); //opens the file for writing (add to the end)
	outFile<<names[total]<<" "<<scores[total]<<endl;
	outFile.close(); //close the file

	total++;
	cout<<"Student added successfully"<<endl;

}

void viewStudent(){
	if(total == 0){
		cout<<"No records yet"<<endl;
		return;
	}

	cout<<"S/N NAME SCORE"<<endl;
	for(int i = 0; i < total; i++){
		cout<<i + 1<< ".  "<<names[i]<<" "<<scores[i]<<endl;
	}
}

void searchStudent(){
    if(total == 0){
        cout<<"No records yet"<<endl;
        return;
    }

    string target;
    bool found = false;

    cout<<"Enter name to search: ";
    cin>>target;

    for(int i = 0; i < total; i++){
        if(names[i] == target){
            cout<<"Found: "<<names[i]<<" - "<<scores[i]<<endl;
            found = true;
        }
    }

    if(found == false){
        cout<<"Student not found"<<endl;
    }
}

void averageScore(){
    if(total == 0){
        cout<<"No records yet"<<endl;
        return;
    }

    int sum = 0;
    for(int i = 0; i < total; i++){
        sum = sum + scores[i];
    }

    double average = (double)sum / total;
    cout<<"Average score: "<<average<<endl;
}

void highestStudent(){
    if(total == 0){
        cout<<"No records yet"<<endl;
        return;
    }

    int highest = 0;    // index of the highest scorer so far
    for(int i = 1; i < total; i++){
        if(scores[i] > scores[highest]){
            highest = i;
        }
    }

    cout<<"Highest scoring student: "<<names[highest]<<" with "<<scores[highest]<<endl;
}

int main(){
    int choice;

    loadFromFile();     // bring back saved records before the menu starts

    do{
        cout<<endl;
        cout<<"1. Add student"<<endl;
        cout<<"2. View students"<<endl;
        cout<<"3. Search student"<<endl;
        cout<<"4. Average score"<<endl;
        cout<<"5. Highest scoring student"<<endl;
        cout<<"6. Exit"<<endl;
        cout<<"Enter choice: ";
        cin>>choice;

        switch(choice){
            case 1:
                addStudent();
                break;
            case 2:
                viewStudent();
                break;
            case 3:
                searchStudent();
                break;
            case 4:
                averageScore();
                break;
            case 5:
                highestStudent();
                break;
            case 6:
                cout<<"Goodbye"<<endl;
                break;
            default:
                cout<<"Invalid choice, try again"<<endl;
        }
    }while(choice != 6);

}
