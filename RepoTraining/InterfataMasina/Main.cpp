#include "Masina.h"
#include <iostream>
using namespace std;

int main() {
    cout << "=== Test interfata Masina ===" << endl;

    // Creare masini initiale
    Masina m1("Dacia", 2010);
    Masina m2("BMW", 2018);

    cout << "\nStare initiala:" << endl;
    m1.afiseazaInfo();
    m2.afiseazaInfo();

    // Pornim m1 si il lasam pornit
    cout << "\nPornim m1 (Dacia) si o lasam pornita:" << endl;
    m1.porneste();

    // Pornim m2 si apoi o oprim
    cout << "\nPornim m2 (BMW):" << endl;
    m2.porneste();

    cout << "\nOprim m2 (BMW):" << endl;
    m2.opreste();

    // Afisam starea finala
    cout << "\nStare finala:" << endl;
    m1.afiseazaInfo();
    m2.afiseazaInfo();

    cout << "\nProgram terminat." << endl;
    return 0;
}
