#include <iostream>
using namespace std;

//1

//int main()
//{
//    char str[100];
//
//    cout << "Enter a row: ";
//    cin.getline(str, 100);
//
//    int letters = 0;
//    int digits = 0;
//    int others = 0;
//
//    int i = 0;
//
//    while (str[i] != '\0') {
//        if ((str[i] >= 'A' && str[i] <= 'Z') ||
//            (str[i] >= 'a' && str[i] <= 'z')) {
//            letters++;
//        }
//
//        else if (str[i] >= '0' && str[i] <= '9') {
//            digits++;
//        }
//
//        else {
//            others++;
//        }
//
//        i++;
//    }
//
//    cout << "Amount of letters - " << letters << endl;
//    cout << "Amount of digits - " << digits << endl;
//    cout << "Amount of other symbols - " << others << endl;
//
//    return 0;
//}