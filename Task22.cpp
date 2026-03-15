#include<iostream>
using namespace std;

int main()
{
    int age, price, toyPrice;
    cin >> age >> price >> toyPrice;

    int toys = 0;
    int money = 0;
    int moneyReceived = 10;

    for(int i=1; i<=age; i++)
    {
        if(i%2==0)
        {
            money += moneyReceived;
            money -= 1; 
            moneyReceived += 10;
        }
        else
        {
            toys++;
        }
    }

    int total = money + toys*toyPrice;

    if(total >= price)
        cout << "Yes! " << total - price;
    else
        cout << "No! " << price - total;
}