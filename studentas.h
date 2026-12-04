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

    std::string getVardas() const { return vardas_; }
    std::string getPavarde() const { return pavarde_; }
    double getGalutinisv() const { return galutinisv_; }
    double getGalutinism() const { return galutinism_; }
    const std::vector<int>& getPazymiai() const { return pazymys_; }
    int getEgzaminas() const { return egzaminas_; }

    void setVardas(const std::string& v) { vardas_ = v; }
    void setPavarde(const std::string& p) { pavarde_ = p; }
    void setPazymiai(const std::vector<int>& paz) { pazymys_ = paz; }
    void setEgzaminas(int egz) { egzaminas_ = egz; }

    void skaiciuotiGalutinius();
};

bool compare(const studentas& a, const studentas& b);

#endif // STUDENTAS_H
