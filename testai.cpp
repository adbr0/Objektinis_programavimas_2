#include "studentas.h"
#include <cassert>
#include <cmath>
#include <iostream>
#include <sstream>

bool lygus(double a, double b, double eps = 1e-6) {
    return std::fabs(a - b) < eps;
}

void test_numatytasis_konstruktorius() {
    studentas s;
    assert(s.vardas().empty());
    assert(s.pavarde().empty());
    assert(lygus(s.galutinisv(), 0.0));
    assert(lygus(s.galutinism(), 0.0));
    std::cout << "[OK] Numatytasis konstruktorius\n";
}

void test_galutinio_skaiciavimas() {
    studentas s;
    s.set_vardas("Jonas");
    s.set_pavarde("Jonaitis");
    s.add_pazymys(8);
    s.add_pazymys(10);
    s.set_egz(9);
    s.skaiciuoti_galutini();

    assert(lygus(s.galutinisv(), 9.0));
    assert(lygus(s.galutinism(), 9.0));
    std::cout << "[OK] Galutinio balo skaiciavimas\n";
}

void test_kopijavimo_konstruktorius() {
    studentas s1;
    s1.set_vardas("Petras");
    s1.set_pavarde("Petraitis");
    s1.add_pazymys(6);
    s1.set_egz(8);
    s1.skaiciuoti_galutini();

    studentas s2(s1);
    s1.set_vardas("Pakeistas");

    assert(s2.vardas() == "Petras");
    assert(s2.pavarde() == "Petraitis");
    assert(lygus(s2.galutinisv(), s1.galutinisv()));
    std::cout << "[OK] Kopijavimo konstruktorius (gilioji kopija)\n";
}

void test_priskyrimo_operatorius() {
    studentas s1;
    s1.set_vardas("Ona");
    s1.set_pavarde("Onaite");
    s1.add_pazymys(10);
    s1.set_egz(10);
    s1.skaiciuoti_galutini();

    studentas s3;
    s3 = s1;
    assert(s3.vardas() == "Ona");
    assert(lygus(s3.galutinisv(), 10.0));

    s3 = s3;
    assert(s3.vardas() == "Ona");
    std::cout << "[OK] Priskyrimo operatorius (=) ir apsauga nuo savipriskyrimo\n";
}

void test_srauto_operatorius() {
    std::istringstream iss("Mantas Mantaitis 8 9 10 9");
    studentas s;
    iss >> s;

    assert(s.vardas() == "Mantas");
    assert(s.pavarde() == "Mantaitis");
    assert(lygus(s.galutinisv(), 9.0));
    assert(lygus(s.galutinism(), 9.0));
    std::cout << "[OK] Ivesties operatorius (>> is srauto)\n";
}

int main() {
    std::cout << "--- Paleidziami studentas klases unit testai ---\n";
    test_numatytasis_konstruktorius();
    test_galutinio_skaiciavimas();
    test_kopijavimo_konstruktorius();
    test_priskyrimo_operatorius();
    test_srauto_operatorius();
    std::cout << "--- Visi testai sekmingai praejo ---\n";
    return 0;
}
