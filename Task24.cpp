#include<iostream>
using namespace std;

int main()
{
    int choice;

    while(true)
    {
        cout << "\nMenu:\n1. Say Hello\n2. Say Goodbye\n3. Exit\n";
        cin >> choice;

        if(choice == 1)
            cout << "Hello! Welcome to the program." << endl;
        else if(choice == 2)
            cout << "Goodbye! Have a nice day." << endl;
        else if(choice == 3)
            break;
        else
            cout << "Invalid choice" << endl;
    }
}