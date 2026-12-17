#ifndef STUDENTAS_H
#define STUDENTAS_H

#include "zmogus.h"
#include <string>
#include <vector>
#include <istream>
#include <ostream>
#include <iostream>

/**
 * @class studentas
 * @brief Klasė, paveldinti iš zmogus ir sauganti studento pažymius bei galutinius balus.
 */
class studentas : public zmogus {
private:
    std::vector<int> pazymys_; ///< Namų darbų pažymių vektorius
    int egzaminas_;            ///< Egzamino pažymys
    double galutinisv_;        ///< Galutinis balas pagal vidurkį
    double galutinism_;        ///< Galutinis balas pagal medianą

    /**
     * @brief Vidinis metodas studento duomenims nuskaityti iš failo ar teksto srauto.
     * @param is Įvesties srautas.
     * @return Tas pats įvesties srautas.
     */
    std::istream& read_studenta(std::istream& is);

public:
    /** @brief Numatytasis konstruktorius. */
    studentas() : zmogus(), egzaminas_(0), galutinisv_(0.0), galutinism_(0.0) {}

    /** @brief Konstruktorius, nuskaitantis studentą iš srauto. */
    studentas(std::istream& is);

    /** @brief Kopijavimo konstruktorius (Rule of Three). */
    studentas(const studentas& kitas);

    /** @brief Kopijavimo priskyrimo operatorius (Rule of Three). */
    studentas& operator=(const studentas& kitas);

    /** @brief Destruktorius (Rule of Three). */
    ~studentas() override;

    /** @brief Išveda studento informaciją į ekraną. */
    void isvesti_info() const override;

    /** @brief Perdengtas įvesties operatorius (klaviatūrai ir failui). */
    friend std::istream& operator>>(std::istream& is, studentas& s);

    /** @brief Perdengtas išvesties operatorius (ekranui ir failui). */
    friend std::ostream& operator<<(std::ostream& os, const studentas& s);

    /** @brief Grąžina galutinį balą pagal vidurkį. */
    double galutinisv() const { return galutinisv_; }

    /** @brief Grąžina galutinį balą pagal medianą. */
    double galutinism() const { return galutinism_; }

    /** @brief Prideda namų darbų pažymį. */
    void add_pazymys(int p) { pazymys_.push_back(p); }

    /** @brief Nustato egzamino pažymį. */
    void set_egz(int egz) { egzaminas_ = egz; }

    /** @brief Suskaičiuoja galutinius balus pagal vidurkį ir medianą. */
    void skaiciuoti_galutini();
};

/** @brief Palygina du studentus pagal vardą. */
bool compare_pagal_varda(const studentas& a, const studentas& b);

/** @brief Palygina du studentus pagal pavardę. */
bool compare_pagal_pavarde(const studentas& a, const studentas& b);

/** @brief Palygina du studentus pagal galutinį balą (vidurkį). */
bool compare_pagal_galutini(const studentas& a, const studentas& b);

#endif // STUDENTAS_H
