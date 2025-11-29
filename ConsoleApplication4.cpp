// ConsoleApplication4.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

// Перетворення "DD.MM.YYYY" ? YYYYMMDD для порівняння
string toComparable(const string& date) {
    string day = date.substr(0, 2);
    string month = date.substr(3, 2);
    string year = date.substr(6, 4);
    return year + month + day;  // YYYYMMDD
}

int main() {
    int n;
    cout << "Кількість дат: ";
    cin >> n;

    vector<string> dates(n);

    cout << "Введіть дати у форматі DD.MM.YYYY:\n";
    for (int i = 0; i < n; i++) {
        cin >> dates[i];
    }

    // Сортування за перетвореним форматом
    sort(dates.begin(), dates.end(), [](string a, string b) {
        return toComparable(a) < toComparable(b);
        });

    cout << "\nВідсортовані дати:\n";
    for (string d : dates) cout << d << endl;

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
