#include "studentas.h"
#include "funkcijos.h"
#include <algorithm>
#include <numeric>
#include <sstream>
#include <iomanip>
#include <iostream>

studentas::studentas(std::istream& is)
    : zmogus(), egzaminas_(0), galutinisv_(0.0), galutinism_(0.0) {
    read_studenta(is);
}

studentas::studentas(const studentas& kitas)
    : zmogus(kitas),
      pazymys_(kitas.pazymys_), egzaminas_(kitas.egzaminas_),
      galutinisv_(kitas.galutinisv_), galutinism_(kitas.galutinism_) {}

studentas& studentas::operator=(const studentas& kitas) {
    if (this != &kitas) {
        zmogus::operator=(kitas);
        pazymys_ = kitas.pazymys_;
        egzaminas_ = kitas.egzaminas_;
        galutinism_ = kitas.galutinism_;
        galutinisv_ = kitas.galutinisv_;
    }
    return *this;
}

studentas::~studentas() {
    pazymys_.clear();
}

void studentas::isvesti_info() const {
    std::cout << *this << "\n";
}

std::istream& studentas::read_studenta(std::istream& is){

    pazymys_.clear();
    if(!(is>>vardas_>>pavarde_)){return is;}

    std::vector<int> skaiciai;
    int skaicius;
    while(is>>skaicius){skaiciai.push_back(skaicius);}

    if(skaiciai.size()>=2){
        egzaminas_ = skaiciai.back();
        skaiciai.pop_back();
        pazymys_ = skaiciai;
        skaiciuoti_galutini();
    } else {
        egzaminas_ = 0;
        galutinisv_ = 0.0;
        galutinism_ = 0.0;
    }
    return is;

}
double vidurkis(const std::vector<int>& pazymiai)
{
    if(pazymiai.empty()) return 0.0;
    double suma = std::accumulate(pazymiai.begin(), pazymiai.end(), 0.0);
    return suma / pazymiai.size();
}
double mediana(std::vector<int> pazymiai)
{
     if(pazymiai.empty()) return 0.0;
     std::sort(pazymiai.begin(), pazymiai.end());
     size_t n = pazymiai.size();
     if (n%2 == 0)
     {
         return (pazymiai[n/2-1]+pazymiai[n/2])/ 2.0;
     }
     return pazymiai[n/2];
}
void studentas::skaiciuoti_galutini(){
    double v=vidurkis(pazymys_);
    double m=mediana(pazymys_);
    galutinisv_ = 0.4*v + 0.6*egzaminas_;
    galutinism_ = 0.4*m + 0.6*egzaminas_;
}



bool compare_pagal_varda(const studentas& A, const studentas& B)
{
    return A.vardas()<B.vardas();
}
bool compare_pagal_pavarde(const studentas& A, const studentas& B)
{
    return A.pavarde()<B.pavarde();
}
bool compare_pagal_galutini(const studentas& A, const studentas& B)
{
    return A.galutinisv()<B.galutinisv();
}
std::istream& operator>>(std::istream& is, studentas& s) {
    if (&is == &std::cin) {
        s.pazymys_.clear();
        std::cout << "Iveskite varda: ";
        if (!(is >> s.vardas_)) return is;

        std::cout << "Iveskite pavarde: ";
        if (!(is >> s.pavarde_)) return is;

        char pasirinkimas = 't';
        while (pasirinkimas == 't' || pasirinkimas == 'T') {
            int p;
            std::cout << "Iveskite namu darbu pazymi (1-10): ";
            while (!(is >> p) || p < 1 || p > 10) {
                is.clear();
                is.ignore(10000, '\n');
                std::cout << "Iveskite skaiciu nuo 1 iki 10: ";
            }
            s.pazymys_.push_back(p);

            std::cout << "Ar dar yra pazymiu? (t/n): ";
            is >> pasirinkimas;
            while (pasirinkimas != 't' && pasirinkimas != 'T' &&
                   pasirinkimas != 'n' && pasirinkimas != 'N') {
                is.clear();
                is.ignore(10000, '\n');
                std::cout << "Iveskite 't'/'n' ";
                is >> pasirinkimas;
            }
        }

        std::cout << "Iveskite egzamino pazymi ";
        while (!(is >> s.egzaminas_) || s.egzaminas_ < 1 || s.egzaminas_ > 10) {
            is.clear();
            is.ignore(10000, '\n');
            std::cout << "Iveskite egzamino pazymi nuo 1 iki 10: ";
        }

        s.skaiciuoti_galutini();
    } else {
        s.read_studenta(is);
    }
    return is;
}
std::ostream& operator<<(std::ostream& os, const studentas& s) {
    os << std::left << std::setw(15) << s.pavarde_
       << std::setw(15) << s.vardas_
       << std::fixed << std::setprecision(2)
       << std::setw(20) << s.galutinisv_
       << std::setw(20) << s.galutinism_;
    return os;
}
