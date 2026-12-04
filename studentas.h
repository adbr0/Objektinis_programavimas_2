#ifndef STUDENTAS_H
#define STUDENTAS_H

#include <string>
#include <vector>
#include <istream>
#include <ostream>
#include <iostream>

class studentas {
private:
    std::string vardas_;
    std::string pavarde_;
    std::vector<int> pazymys_;
    int egzaminas_;
    double galutinisv_;
    double galutinism_;
    std::istream& read_studenta(std::istream& is);

public:
    studentas() : egzaminas_(0), galutinisv_(0.0), galutinism_(0.0) {}
    studentas(std::istream& is);
    studentas(const studentas& kitas);
    studentas& operator=(const studentas& kitas);
    ~studentas();


    friend std::istream& operator>>(std::istream& is, studentas& s);
    friend std::ostream& operator<<(std::ostream& os, const studentas& s);


    std::string vardas() const { return vardas_; }
    std::string pavarde() const { return pavarde_; }
    double galutinisv() const { return galutinisv_; }
    double galutinism() const { return galutinism_; }


    void set_vardas(const std::string& v) { vardas_ = v; }
    void set_pavarde(const std::string& p) { pavarde_ = p; }
    void add_pazymys(int p) { pazymys_.push_back(p); }
    void set_egz(int egz) { egzaminas_ = egz; }
    void skaiciuoti_galutini();
};

bool compare_pagal_varda(const studentas& a, const studentas& b);
bool compare_pagal_pavarde(const studentas& a, const studentas& b);
bool compare_pagal_galutini(const studentas& a, const studentas& b);

#endif // STUDENTAS_H
