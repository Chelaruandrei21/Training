#include "Masina.h"

 // Constructor: initializeaza marca, anul si motorPornit = false
Masina::Masina(const std::string& m, int an)
    : marca(m), anFabricatie(an), motorPornit(false)
{}

// Destructor
Masina::~Masina() {}

// Afiseaza informatiile despre masina si starea motorului
void Masina::afiseazaInfo() const {
    std::cout << "Marca: " << marca
        << ", An fabricatie: " << anFabricatie
        << ", Motor: " << (motorPornit ? "Pornit" : "Oprit")
        << std::endl;
}

std::string Masina::getMarca() const {
    return marca;
}

void Masina::setMarca(const std::string& m) {
    marca = m;
}

int Masina::getAnFabricatie() const {
    return anFabricatie;
}

void Masina::setAnFabricatie(int an) {
    anFabricatie = an;
}

// Porneste motorul daca nu e deja pornit; afiseaza un mesaj simplu
void Masina::porneste() {
    if (!motorPornit) {
        motorPornit = true;
        std::cout << "Masina " << marca << " a pornit motorul." << std::endl;
    }
    else {
        std::cout << "Masina " << marca << " are deja motorul pornit." << std::endl;
    }
}

// Opreste motorul daca este pornit; afiseaza un mesaj simplu
void Masina::opreste() {
    if (motorPornit) {
        motorPornit = false;
        std::cout << "Masina " << marca << " a oprit motorul." << std::endl;
    }
    else {
        std::cout << "Masina " << marca << " are deja motorul oprit." << std::endl;
    }
}

bool Masina::estePornita() const {
    return motorPornit;
}
