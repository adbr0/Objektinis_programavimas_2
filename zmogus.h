#ifndef ZMOGUS_H_INCLUDED
#define ZMOGUS_H_INCLUDED

#include <string>

/**
 * @class zmogus
 * @brief Abstrakti bazinė klasė, aprašanti bendrus žmogaus duomenis.
 */
class zmogus {
protected:
    std::string vardas_;  ///< Žmogaus vardas
    std::string pavarde_; ///< Žmogaus pavardė

public:
    /** @brief Numatytasis konstruktorius. */
    zmogus() = default;

    /**
     * @brief Konstruktorius su parametrais.
     * @param vardas Žmogaus vardas.
     * @param pavarde Žmogaus pavardė.
     */
    zmogus(const std::string& vardas, const std::string& pavarde)
        : vardas_(vardas), pavarde_(pavarde) {}

    /** @brief Virtualus destruktorius. */
    virtual ~zmogus() {
        vardas_.clear();
        pavarde_.clear();
    }

    /** @brief Grynoji virtuali funkcija objekto informacijai išvesti. */
    virtual void isvesti_info() const = 0;

    /** @brief Grąžina vardą. */
    std::string vardas() const { return vardas_; }

    /** @brief Grąžina pavardę. */
    std::string pavarde() const { return pavarde_; }

    /** @brief Nustato vardą. */
    void set_vardas(const std::string& v) { vardas_ = v; }

    /** @brief Nustato pavardę. */
    void set_pavarde(const std::string& p) { pavarde_ = p; }
};

#endif // ZMOGUS_H_INCLUDED
