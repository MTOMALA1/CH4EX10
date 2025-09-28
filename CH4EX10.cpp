/*
Program File Name: CH3EX10
Programmer: Marcos Tomala
Date: september 2025
program that willl allow you to see how many days are in a specific month even leap years
*/

#include <iostream>
using namespace std;

int main()

{
    
    int month;
    int year;
    int jan, feb, lfeb, march, april, may, june, july, aug, sep, oct,
        nov, dec;
    jan = 31;
    feb = 28;
    lfeb = 29;
    march = 31;
    april = 30;
    may = 31;
    june = 30;
    july = 31;
    aug = 31;
    sep = 30;
    oct = 31;
    nov = 30;
    dec = 31;
    while (1 != 100)
    {
        cout << "Enter a month (1-12) : \n";
        cin >> month;

        if (month <= 12)
        {
            cout << "Enter a year \n";
            cin >> year;
        }
        else
        {
            cout << "Please try again \n";
            return 0;
        }

        if (month == 1)
        {
            cout << jan << " days \n";
            return 0;
        }


        if (month == 2)
        {
            if (year / 100 )
            {
                if (year % 400 == 0  )
                {
                    cout << (year % 400);
                    cout << lfeb << " days \n";
                    return 0;
                }
                else
                {
                    cout << feb << " days \n";
                    return 0;
                }
            }
            else if (year % 4 == 0 )
            {
                cout << feb << " days \n";
                return 0;
            }
            else
            {
                cout << lfeb << " days \n";
                return 0;
            }


        }
        if (month == 3)
        {
            cout << march << " days \n";
            return 0;
        }
        if (month == 4)
        {
            cout << april << " days \n";
            return 0;
        }
        if (month == 5)
        {
            cout << may << " days \n";
            return 0;
        }
        if (month == 6)
        {
            cout << june << " days \n";
            return 0;
        }
        if (month == 7)
        {
            cout << july << " days \n";
            return 0;
        }
        if (month == 8)
        {
            cout << aug << " days \n";
            return 0;
        }
        if (month == 9)
        {
            cout << sep << " days \n";
            return 0;
        }
        if (month == 10)
        {
            cout << oct << " days \n";
            return 0;
        }
        if (month == 11)
        {
            cout << nov << " days \n";
            return 0;
        }
        if (month == 12)
        {
            cout << dec << " days \n";
            return 0;
        }
    }

}



