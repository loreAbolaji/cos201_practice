#include <iostream>
using namespace std;
#include <cstdlib>

void checkpin(int Enter_pin, double Account_balance, string name, string Account_number) {
    int pin = 2026;
    int transactionID;

    if (Enter_pin == pin) {
        cout << "Pin Correct" << endl;

        long long  Withdrawal_amount, bankCharge, totalDebit, newBalance;

        cout << "Enter Withdrawal Amount: ";
        cin >> Withdrawal_amount;

        if (Withdrawal_amount >= 50000) {
            cout << "Notice: You are making a large withdrawal." << endl;
        }

        if (Withdrawal_amount <= 100000) {
            // Calculating the bank systsme
            bankCharge = Withdrawal_amount * 0.01;
            totalDebit = Withdrawal_amount + bankCharge;
            newBalance = Account_balance - totalDebit;

            if (newBalance >= 5000) {
                // D. Generating random 4 digit pin inbetween 1000 and 9999
                transactionID = 1000 + (rand() % 9000);

                // Printing the approved reciipt here
                cout << "========================================" << endl;
                cout << "         TRANSACTION APPROVED" << endl;
                cout << "========================================" << endl;
                cout << "Transaction ID:       " << transactionID << endl;
                cout << "Customer:             " << name << endl;
                cout << "Account Number:       " << Account_number << endl;
                cout << "Previous Balance:     N" << Account_balance << endl;
                cout << "Withdrawal:           N" << Withdrawal_amount << endl;
                cout << "Bank Charge (1%):     N" << bankCharge << endl;
                cout << "Total Debit:          N" << totalDebit << endl;
                cout << "New Balance:          N" << newBalance << endl;
                cout << "========================================" << endl;
            } else {
                cout << "Transaction Declined: Insufficient available balance (Minimum balance of N5,000 required)." << endl;
            }

        } else {
            cout << "Transaction Declined: Withdrawal amount exceeds the N100,000 limit." << endl;
        }

    } else {
        cout << "Pin Incorrect" << endl;
    }
}

int main() {


    string name;
    string Account_number;
    double Account_balance;
    int Enter_pin;

    cout << "===================================================" << endl;
    cout << "Smart ATM" << endl;
    cout << "===================================================" << endl;

    cout << "Enter Customer Name: ";
    getline(cin, name);
    cout << "Enter Account Number: ";
    cin >> Account_number;
    cout << "Enter Account Balance: ";
    cin >> Account_balance;
    cout << "Enter your pin: ";
    cin >> Enter_pin;

    // Passing all 4 variables into checkpin so that the values will be transferred
    checkpin(Enter_pin, Account_balance, name, Account_number);


}
