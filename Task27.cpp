#include<iostream>
using namespace std;

int main()
{
    int choice;
    string bookName;

    while(true)
    {
        cout << "\nLibrary Menu:\n1. Add Books\n2. View Books\n3. Borrow Books\n4. View Books\n5. Exit\n";
        cin >> choice;

        if(choice==1) 
        {
            cout << "Enter Book Name: ";
            cin >> bookName;
        }
        else if(choice==2 || choice==4) cout << "Book: " << bookName << endl;
        else if(choice==3) cout << "Borrowed Book: " << bookName << endl;
        else if(choice==5) 
        {
            cout << "Exiting Library System." << endl;
            break;
        }
        else cout << "Invalid choice" << endl;
    }
}