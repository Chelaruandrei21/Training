#include <iostream>
#include <string>
using namespace std;

// Definirea clasei "Masina"
class Masina {
private:
    string marca;
    int anFabricatie;

public:
    // Constructor (initializeaza obiectul)
    Masina(string m, int an) {
        marca = m;
        anFabricatie = an;
    }

    // Metoda pentru afisare informatii
    void afiseazaInfo() {
        cout << "Marca: " << marca << ", An fabricatie: " << anFabricatie << endl;
    }

    // Getter pentru marca masinii
    string getMarca() {
        return marca;
    }

    // Setter pentru marca
    void setMarca(string m) {
        marca = m;
    }
};

int main() {
    // Crearea a doua obiecte de tip Masina
    Masina m1("Dacia", 2010);
    Masina m2("BMW", 2018);

    // Apelarea metodei de afisare
    cout << "Informatii masini:" << endl;
    m1.afiseazaInfo();
    m2.afiseazaInfo();

    // Folosirea de setter pentru a schimba marca primei masini
    m1.setMarca("Renault");

    cout << "\nDupa modificare:" << endl;
    m1.afiseazaInfo();

    return 0;
}
