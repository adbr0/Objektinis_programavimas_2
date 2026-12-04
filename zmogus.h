#ifndef ZMOGUS_H_INCLUDED
#define ZMOGUS_H_INCLUDED

#include <string>

class zmogus {
protected:
    std::string vardas_;
    std::string pavarde_;

public:
    zmogus() = default;
    zmogus(const std::string& vardas, const std::string& pavarde)
        : vardas_(vardas), pavarde_(pavarde) {}

    virtual ~zmogus() {
    vardas_.clear();
    pavarde_.clear();
}

    virtual void isvesti_info() const = 0;

    std::string vardas() const { return vardas_; }
    std::string pavarde() const { return pavarde_; }

    void set_vardas(const std::string& v) { vardas_ = v; }
    void set_pavarde(const std::string& p) { pavarde_ = p; }
};

#endif // ZMOGUS_H

#endif // ZMOGUS_H_INCLUDED
