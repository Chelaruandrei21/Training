/**
 * @file IMasina.h
 * @brief Interfata pentru clasa Masina
 *
 * Interfata defineste comportamentul de baza pentru o masina,
 * inclusiv metode pentru afisare, acces/modificare a atributelor
 * si pentru controlul starii motorului (pornire/opriere)
 */

#ifndef IMASINA_H
#define IMASINA_H

#include <string>

class IMasina {
public:
    /** Destructor virtual */
    virtual ~IMasina() {}

    /** Afiseaza informatiile despre masina */
    virtual void afiseazaInfo() const = 0;

    /** Returneaza marca masinii */
    virtual std::string getMarca() const = 0;

    /** Seteaza marca masinii */
    virtual void setMarca(const std::string& marca) = 0;

    /** Returneaza anul de fabricatie al masinii */
    virtual int getAnFabricatie() const = 0;

    /** Seteaza anul de fabricatie al masinii */
    virtual void setAnFabricatie(int an) = 0;

    /** Porneste motorul masinii */
    virtual void porneste() = 0;

    /** Opreste motorul masinii */
    virtual void opreste() = 0;

    /** Returneaza true daca motorul este pornit */
    virtual bool estePornita() const = 0;
};

#endif // IMASINA_H
