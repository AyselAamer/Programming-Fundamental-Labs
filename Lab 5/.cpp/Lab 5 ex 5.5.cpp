#include <iostream>
using namespace std;

int main()
{
	int choice;
    double balance = 1000.0;   // balance at first
    double amount;

    /*
      Menu-driven loop logic:
      - The while loop keeps the program running.
      - The menu is displayed repeatedly until the user chooses Exit.
      - The switch statement executes the selected option.
      - Choosing option 4 ends the loop.
    */
    while(true)
    {
        // Display menu
        cout << "\n--- Simple ATM Menu ---\n";
        cout << "1. Deposit\n";
        cout << "2. Withdraw\n";
        cout << "3. Check Balance\n";
        cout << "4. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch(choice)
        {
            case 1:
                cout << "Enter deposit amount: ";
                cin >> amount;
                balance = balance + amount;
                cout << "Amount deposited successfully.\n";
                break;

            case 2:
                cout << "Enter withdrawal amount: ";
                cin >> amount;
                if(amount <= balance)
                {
                    balance = balance - amount;
                    cout << "Please collect your cash.\n";
                }
                else
                {
                    cout << "Insufficient balance.\n";
                }
                break;

            case 3:
                cout << "Current balance: " << balance << endl;
                break;

            case 4:
                cout << "Thank you for using the ATM.\n";
                return 0;   // Exit the program

            default:
                cout << "Invalid choice. Please try again.\n";
        }
    }
}

