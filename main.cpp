#include <iostream>
#include <vector>
#include <algorithm>
#include <ctime>
#include "studentas.h"
#include "funkcijos.h"
#include <iomanip>
#include <sstream>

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
        while(std::cin.fail() || pasirinkimas<1 || pasirinkimas>8)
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
    std::string antraste = "Pavarde        Vardas         Galutinis (Vid.)    Galutinis (Med.)\n"
                           "----------------------------------------------------------------------\n";

    std::cout << "\n--- 1. Ivesties ir isvesties demonstracija ---\n";

    std::cout << "\nAutomatinis nuskaitymas \n" << antraste;
    std::istringstream auto_srautas("Jonas Jonaitis 8 9 10 9");
    studentas s_auto;
    auto_srautas >> s_auto;
    std::cout << s_auto << "\n";

    std::cout << "\nRankinis ivedimas is klaviaturos (cin >> s1):\n";
    studentas s1;
    std::cin >> s1;
    std::cout << "\nNuskaitytas studentas:\n" << antraste << s1 << "\n";

    std::cout << "\n--- 2. Rule of Three ---\n";
    studentas s2(s1);
    studentas s3;
    s3 = s1;

    s1.set_vardas("pakeistas");
    s1.set_egz(1);
    s1.skaiciuoti_galutini();

    std::cout << "\nOriginalus objektas s1 (po pakeitimo):\n" << antraste << s1 << "\n";
    std::cout << "\nKopija s2(s1)\n" << antraste << s2 << "\n";
    std::cout << "\nKopija s3 = s1\n" << antraste << s3 << "\n";

    std::cout << "\n--- 3. Destruktorius ---\n";
    {
        studentas laikinas(s1);
        std::cout << "Sukurtas laikinas objektas bloke: " << laikinas.vardas() << "\n";
    }
    std::cout << "Blokas baigtas - destruktorius atlaisvino atminti.\n";

    std::cout << "\n--- 4. Abstrakcios bazines klases zmogus ---\n";
    //zmogus z; // Negalima sukurti abstrakcios klases objekto
    zmogus* z_ptr = &s1;
    std::cout << "Bazines klases rodykle zmogus* rodanti i studentas objekta:\n" << antraste;
    z_ptr->isvesti_info();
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

