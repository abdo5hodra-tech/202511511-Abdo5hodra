#include <iostream>
#include <string>
#include "notepad.h"

using namespace std;

int main() {
    string filename;
    int choice;
    
    // Welcome message
    cout << "\n====================================\n";
    cout << "   SIMPLE NOTEPAD APPLICATION\n";
    cout << "====================================\n";
    cout << "Enter the name of the file to work with: ";
    cin >> filename;
    
    // Menu loop using do-while (as required)
    do {
        // Display menu options
        cout << "\n========== MENU ==========\n";
        cout << "1. Write / Create File\n";
        cout << "2. Read File\n";
        cout << "3. Append to File\n";
        cout << "4. Exit\n";
        cout << "==========================\n";
        cout << "Enter your choice (1-4): ";
        cin >> choice;
        
        // Switch statement for menu selection
        switch (choice) {
            case 1:
                writeFile(filename);
                break;
            case 2:
                readFile(filename);
                break;
            case 3:
                appendFile(filename);
                break;
            case 4:
                cout << "\nExiting Notepad. Goodbye!\n";
                break;
            default:
                cout << "Invalid choice! Please enter 1, 2, 3, or 4.\n";
        }
    } while (choice != 4); // Loop until user chooses Exit
    
    return 0;
}