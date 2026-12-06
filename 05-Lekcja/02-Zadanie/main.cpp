
#include <iostream>
using namespace std;

int main() {
    int a = 0, b = 0;
    int wybor;
    char dzialanie = '+';

    do {
        cout << "\n===== KALKULATOR =====" << endl;
        cout << "1. Zmiana pierwszej liczby" << endl;
        cout << "2. Zmiana drugiej liczby" << endl;
        cout << "3. Wybor dzialania (+, -, *, /, %)" << endl;
        cout << "4. Wyswietlenie aktualnego wyniku" << endl;
        cout << "5. Zakoncz program" << endl;

        cout << "Wybierz opcje: ";
        cin >> wybor;

        switch (wybor) {
            case 1:
                cout << "Podaj pierwsza liczbe: ";
                cin >> a;
                break;

            case 2:
                cout << "Podaj druga liczbe: ";
                cin >> b;
                break;

            case 3:
                cout << "Podaj dzialanie (+, -, *, /, %): ";
                cin >> dzialanie;

                if (dzialanie != '+' && dzialanie != '-' &&
                    dzialanie != '*' && dzialanie != '/' &&
                    dzialanie != '%') {
                    cout << "Nieprawidlowe dzialanie!" << endl;
                    dzialanie = '+';
                }
                break;

            case 4:
                cout << "Aktualne liczby: " << a << " i " << b << endl;
                cout << "Wybrane dzialanie: " << dzialanie << endl;

                switch (dzialanie) {
                    case '+':
                        cout << "Wynik: " << a + b << endl;
                        break;

                    case '-':
                        cout << "Wynik: " << a - b << endl;
                        break;

                    case '*':
                        cout << "Wynik: " << a * b << endl;
                        break;

                    case '/':
                        if (b != 0)
                            cout << "Wynik: " << a / b << endl;
                        else
                            cout << "Blad! Dzielenie przez zero!" << endl;
                        break;

                    case '%':
                        if (b != 0)
                            cout << "Wynik: " << a % b << endl;
                        else
                            cout << "Blad! Modulo przez zero!" << endl;
                        break;
                }
                break;

            case 5:
                cout << "Koniec programu." << endl;
                break;

            default:
                cout << "Nieprawidlowy wybor!" << endl;
        }

    } while (wybor != 5);

    return 0;
}

