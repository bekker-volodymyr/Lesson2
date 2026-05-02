#include <iostream>
#include <Windows.h>

enum Status {
    Online, Offline
};

using namespace std;

int main()
{
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    // task 1
    {
        int num;
        cin >> num;
    }
    //...

    // task 2
    {
        int num;
    }

    /*int day;
    cin >> day;

    switch (day) {
    case 1: cout << "Понеділок"; break;
    case 2: cout << "Вівторок"; break;
    case 3: cout << "Середа"; break;
    case 4: cout << "Четвер"; break;
    case 5: cout << "П'ятниця"; break;
    case 6: cout << "Субота"; break;
    case 7: cout << "Неділя"; break;
    default: cout << "Дані некоректні"; break;
    }

    cout << '\n';*/

    /*bool isOnline;

    cin >> isOnline;

    Status status = (isOnline) ? Online : Offline;

    cout << status << '\n';*/

    // and - &&
    // or - ||
    // not - !

    /*int num;
    cin >> num;

    cout << ((num % 2 == 0) ? "Число парне\n" : "Число непарне\n");*/



    /*if (num % 2 == 0)
        cout << "Число парне!\n";
    else
        cout << "Число непарне!\n";*/

    

/*
    if (!isOnline) {
        cout << "Користувач недоступний\n";
    }*/

    //int userStatus;
    //cin >> userStatus;

    //if (userStatus == -1 || userStatus == 1) // Unknown or Offline
    //{
    //    cout << "Користувач недоступний\n";
    //}


    /*int num;
    cin >> num;

    if (num > 5 && num < 15) {
        cout << "Число в діапазоні від 5 до 15\n";
    }
    else {
        cout << "Число не в діапазоні від 5 до 15\n";
    }*/

    /*int num1, num2;

    cin >> num1 >> num2;

    if (num1 == num2) {
        cout << "Числа рівні!\n";
    }
    else if (num1 > num2) {
        cout << "Перше число більше за друге!\n";
    }
    else {
        cout << "Друге число більше за перше\n";
    }*/
}