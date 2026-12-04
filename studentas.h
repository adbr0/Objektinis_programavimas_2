#ifndef STUDENTAS_H
#define STUDENTAS_H

#include "zmogus.h"
#include <string>
#include <vector>
#include <istream>
#include <ostream>
#include <iostream>

class studentas : public zmogus {
private:
    std::vector<int> pazymys_;
    int egzaminas_;
    double galutinisv_;
    double galutinism_;
    std::istream& read_studenta(std::istream& is);

public:
    studentas() : zmogus(), egzaminas_(0), galutinisv_(0.0), galutinism_(0.0) {}
    studentas(std::istream& is);
    studentas(const studentas& kitas);
    studentas& operator=(const studentas& kitas);
    ~studentas() override;

    void isvesti_info() const override;

    friend std::istream& operator>>(std::istream& is, studentas& s);
    friend std::ostream& operator<<(std::ostream& os, const studentas& s);

    double galutinisv() const { return galutinisv_; }
    double galutinism() const { return galutinism_; }

    void add_pazymys(int p) { pazymys_.push_back(p); }
    void set_egz(int egz) { egzaminas_ = egz; }
    void skaiciuoti_galutini();
};

bool compare_pagal_varda(const studentas& a, const studentas& b);
bool compare_pagal_pavarde(const studentas& a, const studentas& b);
bool compare_pagal_galutini(const studentas& a, const studentas& b);

#endif // STUDENTAS_H
