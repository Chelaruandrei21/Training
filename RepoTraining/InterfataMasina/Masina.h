/**
 * @file Masina.h
 * @brief Declaratia clasei Masina care implementeaza IMasina
 *
 * Clasa contine atribute simple: marca, anFabricatie si o stare booleana
 * care indica daca motorul este pornit
 *
 */

#ifndef MASINA_H
#define MASINA_H

#include "IMasina.h"
#include <iostream>

class Masina : public IMasina {
private:
    std::string marca;
    int anFabricatie;
    bool motorPornit;

public:
    /** Constructor, Motorul incepe oprit */
    Masina(const std::string& m, int an);

    /** Destructor */
    ~Masina();

    /** Afiseaza informatiile despre masina, inclusiv starea motorului */
    void afiseazaInfo() const override;

    /** Getter pentru marca */
    std::string getMarca() const override;

    /** Setter pentru marca */
    void setMarca(const std::string& m) override;

    /** Getter pentru anul de fabricatie */
    int getAnFabricatie() const override;

    /** Setter pentru anul de fabricatie */
    void setAnFabricatie(int an) override;

    /** Porneste motorul (daca nu este deja pornit) */
    void porneste() override;

    /** Opreste motorul (daca este pornit) */
    void opreste() override;

    /** Returneaza true daca motorul este pornit */
    bool estePornita() const override;
};

#endif 
