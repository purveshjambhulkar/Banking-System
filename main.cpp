#include <iostream>
#include <fstream>
#include <string>
#include <iomanip>
using namespace std;

class Account {
private:
    int accountNumber;
    string accountHolder;
    double balance;

public:
    Account() : accountNumber(0), accountHolder(""), balance(0.0) {}
    
    Account(int accNum, string name, double bal) {
        accountNumber = accNum;
        accountHolder = name;
        balance = bal;
    }

    int getAccountNumber() { return accountNumber; }
    string getAccountHolder() { return accountHolder; }
    double getBalance() { return balance; }

    void deposit(double amount) {
        if(amount > 0) {
            balance += amount;
            cout << "\n Amount deposited successfully!";
        } else {
            cout << "\n Invalid amount!";
        }
    }

    void withdraw(double amount) {
        if(amount > 0 && amount <= balance) {
            balance -= amount;
            cout << "\n Amount withdrawn successfully!";
        } else {
            cout << "\n Insufficient balance or invalid amount!";
        }
    }

    void display() {
        cout << "\n Account Number: " << accountNumber;
        cout << "\n Account Holder: " << accountHolder;
        cout << "\n Balance: Rs. " << fixed << setprecision(2) << balance;
    }

    void writeToFile(ofstream &file) {
        file << accountNumber << endl;
        file << accountHolder << endl;
        file << balance << endl;
    }

    void readFromFile(ifstream &file) {
        file >> accountNumber;
        file.ignore();
        getline(file, accountHolder);
        file >> balance;
    }
};

void createAccount() {
    Account acc;
    int accNum;
    string name;
    double balance;

    cout << "\n Enter Account Number: ";
    cin >> accNum;
    cin.ignore();
    cout << " Enter Account Holder Name: ";
    getline(cin, name);
    cout << " Enter Initial Balance: ";
    cin >> balance;

    acc = Account(accNum, name, balance);

    ofstream file("accounts.txt", ios::app);
    acc.writeToFile(file);
    file.close();

    cout << "\n Account created successfully!";
}

void displayAccount() {
    int accNum;
    cout << "\n Enter Account Number: ";
    cin >> accNum;

    ifstream file("accounts.txt");
    Account acc;
    bool found = false;

    while(file.peek() != EOF) {
        acc.readFromFile(file);
        if(acc.getAccountNumber() == accNum) {
            acc.display();
            found = true;
            break;
        }
    }
    file.close();

    if(!found) {
        cout << "\n Account not found!";
    }
}

void depositMoney() {
    int accNum;
    double amount;
    cout << "\n Enter Account Number: ";
    cin >> accNum;
    cout << " Enter Amount to Deposit: ";
    cin >> amount;

    ifstream file("accounts.txt");
    ofstream tempFile("temp.txt");
    Account acc;
    bool found = false;

    while(file.peek() != EOF) {
        acc.readFromFile(file);
        if(acc.getAccountNumber() == accNum) {
            acc.deposit(amount);
            found = true;
        }
        acc.writeToFile(tempFile);
    }

    file.close();
    tempFile.close();
    remove("accounts.txt");
    rename("temp.txt", "accounts.txt");

    if(!found) {
        cout << "\n Account not found!";
    }
}

void withdrawMoney() {
    int accNum;
    double amount;
    cout << "\n Enter Account Number: ";
    cin >> accNum;
    cout << " Enter Amount to Withdraw: ";
    cin >> amount;

    ifstream file("accounts.txt");
    ofstream tempFile("temp.txt");
    Account acc;
    bool found = false;

    while(file.peek() != EOF) {
        acc.readFromFile(file);
        if(acc.getAccountNumber() == accNum) {
            acc.withdraw(amount);
            found = true;
        }
        acc.writeToFile(tempFile);
    }

    file.close();
    tempFile.close();
    remove("accounts.txt");
    rename("temp.txt", "accounts.txt");

    if(!found) {
        cout << "\n Account not found!";
    }
}

void displayAllAccounts() {
    ifstream file("accounts.txt");
    Account acc;
    
    cout << "\n\n ===== ALL ACCOUNTS =====";
    while(file.peek() != EOF) {
        acc.readFromFile(file);
        cout << "\n -----------------------";
        acc.display();
    }
    cout << "\n -----------------------";
    file.close();
}

int main() {
    int choice;

    do {
        cout << "\n\n ===== BANKING SYSTEM =====";
        cout << "\n 1. Create Account";
        cout << "\n 2. Display Account";
        cout << "\n 3. Deposit Money";
        cout << "\n 4. Withdraw Money";
        cout << "\n 5. Display All Accounts";
        cout << "\n 6. Exit";
        cout << "\n Enter your choice: ";
        cin >> choice;

        switch(choice) {
            case 1:
                createAccount();
                break;
            case 2:
                displayAccount();
                break;
            case 3:
                depositMoney();
                break;
            case 4:
                withdrawMoney();
                break;
            case 5:
                displayAllAccounts();
                break;
            case 6:
                cout << "\n Thank you for using Banking System!";
                break;
            default:
                cout << "\n Invalid choice!";
        }
    } while(choice != 6);

    return 0;
}