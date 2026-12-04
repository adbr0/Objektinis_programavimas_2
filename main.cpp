#include <iostream>
#include <vector>
#include <algorithm>
#include <ctime>
#include "studentas.h"
#include "funkcijos.h"

int main()
{
        std::srand(std::time(nullptr));
        std::vector<studentas> grupe;
        int pasirinkimas;
        std::cout << "\nPasirinkite duomenu ivedimo buda:\n";
        std::cout << "1. Ivesti pazymius ranka\n";
        std::cout << "2. Generuoti pazymius atsitiktinai\n";
        std::cout << "3. Nuskaityti duomenis is failo\n";
        std::cout << "4. Sugeneruoti 5 testinius studentu failus\n";
        std::cout << "5. Spartos vector tyrimas\n";
        std::cout << "6. Spartos list tyrimas\n";
        std::cout << "7. Spartos strategiju tyrimas\n";
        std::cout << "8. Rule of Three ir srautu operatoriai\n";
        std::cout << "Pasirinkimas: ";
        std::cin >> pasirinkimas;
        while(std::cin.fail() || pasirinkimas<1 || pasirinkimas>7)
        {
            std::cin.clear();
            std::cin.ignore(1000, '\n');
            std::cout<<"Neteisingas pasirinkimas\n";
            std::cout << "Naujas pasirinkimas: "; std::cin >> pasirinkimas;

        }

        if(pasirinkimas == 1)
    {
        ivestis_r(grupe);
    }
    else if(pasirinkimas == 2){
        generuoti_paz(grupe);
    }
    else if (pasirinkimas == 3)
    {
        std::string pav;
        std::cout<<"Iveskite failo pavadinima su .txt: "; std::cin>>pav;
        nuskaitymas(grupe, pav);
    }
    else if(pasirinkimas==4)
    {
        generuoti_failus();
        std::cout<<"Failai paruosti\n";
        return 0;
    }
    else if(pasirinkimas==5)
    {
        sparta_vector();
        return 0;
    }
    else if(pasirinkimas==6)
    {
        sparta_list();
        return 0;
    }
    else if(pasirinkimas==7)
    {
        sparta_strategijos();
        return 0;
    }
    else if (pasirinkimas == 8) {
    std::cout << "\n 1. Ivestis ir isvestis \n";

    std::cout << "\nAutomatinis nuskaitymas \n";
    std::istringstream auto_srautas("Jonas Jonaitis 8 9 10 9");
    studentas s_auto;
    auto_srautas >> s_auto;

    std::cout << std::left << std::setw(15) << "Pavarde" << std::setw(15) << "Vardas"
              << std::setw(20) << "Galutinis (Vid.)" << std::setw(20) << "Galutinis (Med.)" << "\n";
    std::cout << std::string(70, '-') << "\n";
    std::cout << s_auto << "\n";

    std::cout << "\nRankinis ivedimas\n";
    studentas s1;
    std::cin >> s1;
    std::cout << "\nNuskaitytas studentas\n" << s1 << "\n";

    std::cout << "\n2. Rule of Three\n";
    studentas s2(s1);
    studentas s3;
    s3 = s1;

    s1.set_vardas("PAKEISTAS");
    s1.set_egz(1);
    s1.skaiciuoti_galutini();

    std::cout << "Originalas s1 (po pakeitimo):\n" << s1 << "\n";
    std::cout << "Kopija s2(s1) \n" << s2 << "\n";
    std::cout << "Kopija s3 = s1 \n" << s3 << "\n";

    {
        studentas laikinas(s1);
        std::cout << "\nSukurtas laikinas objektas " << laikinas.vardas() << "\n";
    }
    std::cout << "Destruktorius atlaisvino atminti.\n";
}
    if (!grupe.empty())
    {
        int r_pasirinkimas;
        std::cout << "\nPasirinkite rusiavimo buda:\n";
        std::cout << "1. Pagal pavarde\n";
        std::cout << "2. Pagal varda\n";
        std::cout << "3. Pagal galutini bala\n";
        std::cin >> r_pasirinkimas;
        while (std::cin.fail() || r_pasirinkimas < 1 || r_pasirinkimas > 3)
        {
            std::cin.clear();
            std::cin.ignore(1000, '\n');
            std::cout << "Neteisingas pasirinkimas. Naujas pasirinkimas: ";
            std::cin >> r_pasirinkimas;
        }

        rusiavimas(grupe, r_pasirinkimas);
        if (pasirinkimas == 1 || pasirinkimas == 2)
        {
            rezultatai(grupe);
        }

        int strat;
        std::cout << "\nPasirinkite dalijimo strategija:\n";
        std::cout << "1. 1 strategija\n";
        std::cout << "2. 2 strategija \n";
        std::cout << "3. 3 strategija\n";
        std::cout << "Pasirinkimas: ";
        std::cin >> strat;
        while (std::cin.fail() || strat < 1 || strat > 3)
        {
            std::cin.clear();
            std::cin.ignore(1000, '\n');
            std::cout << "Neteisingas pasirinkimas. Naujas pasirinkimas: ";
            std::cin >> strat;
        }

        std::vector<studentas> vargsiukai;
        std::vector<studentas> kietekai;

        if (strat == 1) {
            padalinti_studentai_vector(grupe, vargsiukai, kietekai);
            grupe.clear();
            grupe.shrink_to_fit();
            failo_isv("vargsiukai.txt", vargsiukai);
            failo_isv("kietekai.txt", kietekai);
            std::cout << "\nStudentai padalinti (1 strategija) ir isvesti i failus:\n";
            std::cout << "1. 'vargsiukai.txt' (" << vargsiukai.size() << " studentu)\n";
            std::cout << "2. 'kietekai.txt' (" << kietekai.size() << " studentu)\n";
        } else if (strat == 2) {
            padalinti_studentai_vector2(grupe, vargsiukai);
            grupe.shrink_to_fit();
            failo_isv("vargsiukai.txt", vargsiukai);
            failo_isv("kietekai.txt", grupe);
            std::cout << "\nStudentai padalinti (2 strategija) ir isvesti i failus:\n";
            std::cout << "1. 'vargsiukai.txt' (" << vargsiukai.size() << " studentu)\n";
            std::cout << "2. 'kietekai.txt' (" << grupe.size() << " studentu)\n";
        } else {
            padalinti_studentai_vector3(grupe, vargsiukai);
            grupe.shrink_to_fit();
            failo_isv("vargsiukai.txt", vargsiukai);
            failo_isv("kietekai.txt", grupe);
            std::cout << "\nStudentai padalinti (3 strategija) ir isvesti i failus:\n";
            std::cout << "1. 'vargsiukai.txt' (" << vargsiukai.size() << " studentu)\n";
            std::cout << "2. 'kietekai.txt' (" << grupe.size() << " studentu)\n";
        }
    }
  return 0;
}

