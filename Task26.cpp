#include<iostream>
using namespace std;

int main()
{
    int choice;
    double a, b;

    while(true)
    {
        cout << "\nCalculator Menu:\n1. Addition\n2. Subtraction\n3. Multiplication\n4. Division\n5. Clear Screen\n6. Exit\n";
        cin >> choice;

        if(choice>=1 && choice<=4)
        {
            cout << "Enter two numbers: ";
            cin >> a >> b;
        }

        if(choice==1) cout << "Sum = " << a+b << endl;
        else if(choice==2) cout << "Difference = " << a-b << endl;
        else if(choice==3) cout << "Product = " << a*b << endl;
        else if(choice==4)
        {
            if(b!=0) cout << "Division = " << a/b << endl;
            else cout << "Cannot divide by zero" << endl;
        }
        else if(choice==5) cout << "Screen cleared." << endl;
        else if(choice==6) 
        {
            cout << "Exiting Calculator. Goodbye!" << endl;
            break;
        }
        else cout << "Invalid choice" << endl;
    }
}