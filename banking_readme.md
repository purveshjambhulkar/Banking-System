# Banking System CLI

A simple command-line banking application built with C++ demonstrating Object-Oriented Programming concepts, file handling, and basic banking operations.

## Features

- **Create Account** - Register new bank accounts with unique account numbers
- **Display Account** - View account details by account number
- **Deposit Money** - Add funds to an existing account
- **Withdraw Money** - Withdraw funds with balance validation
- **Display All Accounts** - View all registered accounts
- **Persistent Storage** - Account data saved in text file

## Technologies Used

- **Language:** C++
- **Concepts:** Object-Oriented Programming (OOP)
- **File Handling:** Text file operations using fstream

## OOP Concepts Demonstrated

- **Encapsulation** - Private data members with public methods
- **Constructors** - Default and parameterized constructors
- **Member Functions** - deposit(), withdraw(), display() methods
- **File I/O** - Reading and writing account data to files

## Project Structure

```
BankingSystem/
├── main.cpp          # Main source code
├── accounts.txt      # Auto-generated data file (created at runtime)
└── README.md         # Project documentation
```

## How to Run

### Option 1: Local Compilation (If you have a C++ compiler)

#### On Windows (Visual Studio):
```bash
cl main.cpp
main.exe
```

#### On Linux/Mac (GCC):
```bash
g++ main.cpp -o banking
./banking
```

#### On Windows (MinGW):
```bash
g++ main.cpp -o banking
banking.exe
```

### Option 2: Online Compiler (No installation required)

If you don't have a C++ compiler installed, you can run this project online:

**Use this link:** [https://www.jdoodle.com/online-compiler-c++](https://www.jdoodle.com/online-compiler-c++)

**Steps:**
1. Open the JDoodle link
2. Copy the entire code from `main.cpp`
3. Paste it into the editor
4. Click "Execute"
5. Interact with the program in the terminal below

> **Note:** File operations may have limited functionality in online compilers. For full file handling features, local compilation is recommended.

## Usage

Once the program starts, you'll see a menu:

```
===== BANKING SYSTEM =====
1. Create Account
2. Display Account
3. Deposit Money
4. Withdraw Money
5. Display All Accounts
6. Exit
Enter your choice:
```

### Sample Workflow:

1. **Create an account:**
   - Select option 1
   - Enter account number (e.g., 1001)
   - Enter account holder name
   - Enter initial balance

2. **Deposit money:**
   - Select option 3
   - Enter account number
   - Enter amount to deposit

3. **Check balance:**
   - Select option 2
   - Enter account number

## Sample Output

```
===== BANKING SYSTEM =====
1. Create Account
2. Display Account
3. Deposit Money
4. Withdraw Money
5. Display All Accounts
6. Exit
Enter your choice: 1

Enter Account Number: 1001
Enter Account Holder Name: John Doe
Enter Initial Balance: 5000

Account created successfully!
```

## File Structure

The program creates an `accounts.txt` file automatically to store account data:

```
1001
John Doe
5000.00
1002
Jane Smith
10000.00
```

## Requirements

- C++ compiler (GCC, MinGW, or Visual Studio)
- Standard C++ libraries (iostream, fstream, string, iomanip)

## Learning Outcomes

This project demonstrates:
- ✅ Class design and implementation
- ✅ File input/output operations
- ✅ Data persistence
- ✅ Menu-driven CLI application
- ✅ Basic error handling
- ✅ CRUD operations (Create, Read, Update, Delete)

## Future Enhancements

- Add password protection for accounts
- Implement transaction history
- Add account deletion feature
- Include date/time stamps for transactions
- Add money transfer between accounts

## Author

**Your Name**

## License

This project is open source and available for educational purposes.

---

⭐ If you found this project helpful, please give it a star!