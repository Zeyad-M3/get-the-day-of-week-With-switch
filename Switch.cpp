// #44 - Day Of Week If.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
using namespace std;

enum EnDay { Sunday = 1, Monday = 2, Tuesday = 3, Wednesday = 4, Thursday = 5, Friday = 6, Saturday = 7 };



int main()
{
    int Day;
    EnDay Thedays;
    cout << "Enter num of the today For get the day: ";
    cin >> Day;
    Thedays = (EnDay)Day;

    switch (Thedays)
    {
    case Sunday:
        cout << "Sunday";
        break;
    case Monday:
        cout << "Monday";
        break;
    case Tuesday:
        cout << "Tuesday";

        break;
    case Wednesday:
        cout << "Wednesday";

        break;
    case Thursday:
        cout << "Thursday";

        break;
    case Friday:
        cout << "Friday";
        break;
    case Saturday:
        cout << "Saturday";
        break;

    default:
        cout << "not a week!";
        
    }

    /*if (Day > 7) {
        cout << "Warning day";
    }
    else if (Day == 1)
    {
        cout << "Its Sunday";

    }
    else if (Day == 2)
    {
        cout << "Its Monday";

    }

    else if (Day == 3)
    {
        cout << "Its Tuesday";

    }
    else if (Day == 4)
    {
        cout << "Its Wednesday";

    }
    else if (Day == 5)
    {
        cout << "Its Thursday";

    }
    else if (Day == 6)
    {
        cout << "Its Friday";

    }
    else if (Day == 7)
    {
        cout << "Its Saturday";

    }*/
    return 0;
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
