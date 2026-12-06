
#include <iostream>
using namespace std;

int main() {
    int ranga;

    cout << "=== KRÓLESTWO ===" << endl;
    cout << "Wybierz swoja range:" << endl;
    cout << "1. Poddany" << endl;
    cout << "2. Giermek" << endl;
    cout << "3. Rycerz" << endl;
    cout << "4. Mag" << endl;
    cout << "5. Krolowa" << endl;

    cout << "Podaj numer rangi: ";
    cin >> ranga;

    cout << "\nTwoje uprawnienia:" << endl;

    switch (ranga) {
        case 5:
            cout << "- Moze wydawac rozkazy." << endl;
            [[fallthrough]];

        case 4:
            cout << "- Moze rozmawiac z wladca." << endl;
            [[fallthrough]];

        case 3:
            cout << "- Moze wejsc do zamku i przyjac giermka." << endl;
            [[fallthrough]];

        case 2:
            cout << "- Moze wejsc na dziedziniec." << endl;
            [[fallthrough]];

        case 1:
            cout << "- Moze oddac hold wladcy." << endl;
            break;

        default
