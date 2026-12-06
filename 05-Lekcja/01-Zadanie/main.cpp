
#include <iostream>
using namespace std;

int main() {
    int a, b;
    char znak;

    cout << "Podaj pierwsza liczbe: ";
    cin >> a;

    cout << "Podaj druga liczbe: ";
    cin >> b;

    cout << "Podaj znak dzialania (+, -, *, /, %): ";
    cin >> znak;

    switch (znak) {
        case '+':
            cout << "Wynik: " << a + b;
            break;

        case '-':
            cout << "Wynik: " << a - b;
            break;

        case '*':
            cout << "Wynik: " << a * b;
            break;

        case '/':
            if (b != 0) {
                cout << "Wynik: " << a / b;
            } else {
                cout << "Blad! Nie mozna dzielic przez zero.";
            }
            break;

        case '%':
            if (b != 0) {
                cout << "Wynik: " << a % b;
            } else {
                cout << "Blad! Nie mozna wykonac modulo przez zero.";
            }
            break;

        default:
            cout << "Nieprawidlowy znak dzialania.";
    }

    return 0;
}

