// Hacking and Bankrupting the Terrorists.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
using namespace std;

int normalBalanceCheck(int balance);
void hackedBalanceCheck(int& account1, int& account2);
void transferToOurHackers(int& fromAccount, int& toAccount);
void restoreFundsWithBonus(int& fromAccount, int& toAccount);

int main()
{
    int joesCoffeeShop = 1000;
    int hackedAccount = 0;
    int ourHackers = 0;



    cout << "===== ORIGINAL FUNDS =====" << endl;
    cout << "Joe's Coffee Shop: $" << joesCoffeeShop << endl;
    cout << "Terrorists Account: $" << hackedAccount << endl;
    cout << "OurHackers Balance: $" << ourHackers << endl;


    joesCoffeeShop = normalBalanceCheck(joesCoffeeShop);
    hackedBalanceCheck(joesCoffeeShop, hackedAccount);
    transferToOurHackers(hackedAccount, ourHackers);
    restoreFundsWithBonus(ourHackers, joesCoffeeShop);

    cout << "===== FINAL BALANCES =====" << endl;
    cout << "Joe's Coffee Shop: $" << joesCoffeeShop << endl;
    cout << "Terrorists Account: $" << hackedAccount << endl;
    cout << "OurHackers Balance: $" << ourHackers << endl;
}

int normalBalanceCheck(int balance)
{
    cout << "Performing normal balance check transaction..." << endl;
    cout << "Balance inside function: $" << balance << endl;
    return balance;
}

void hackedBalanceCheck(int& account1, int& account2)
{
    cout << "Terrorists performing hacked transaction..." << endl;

    int temp = account1;
    account1 = account2;
    account2 = temp;
    cout << "Joe's Coffee Shop Balance: $" << account1 << endl;
    cout << "Terrorists Account Balance: $" << account2 << endl;
}

void transferToOurHackers(int& fromAccount, int& toAccount)
{
    cout << "Transferring hacked funds to OurHackers account..." << endl;

    toAccount += fromAccount;
    fromAccount = 0;

    cout << "Hacked Account Balance: $" << fromAccount << endl;
    cout << "OurHackers Balance: $" << toAccount << endl;
}

void restoreFundsWithBonus(int& fromAccount, int& toAccount)
{
    cout << "Restoring funds to Joe's Coffee Shop with $1000 bonus..." << endl;

    int bonus = 1000;
    toAccount += fromAccount + bonus;
    fromAccount = 0;

    cout << "Bonus added: $" << bonus << endl;
    cout << "Joe's Coffee Shop Balance: $" << toAccount << endl;
    cout << "OurHackers Balance: $" << fromAccount << endl;
}

// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
