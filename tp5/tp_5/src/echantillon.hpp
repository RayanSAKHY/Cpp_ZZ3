#ifndef CPP_ZZ3_TP_5_ECHANTILLON
#define CPP_ZZ3_TP_5_ECHANTILLON

#include "valeur.hpp"
#include <vector>

class Echantillon {
    private:
        typedef std::vector<Valeur> conteneur_t;
        conteneur_t vect;
    public:
        Echantillon() = default;
        unsigned int getTaille() const {return vect.size();};
        void ajouter(double val) {vect.push_back(val);};
        const Valeur & getMinimum() const;
        const Valeur & getMaximum() const;
        const Valeur & getValeur(int i) const;
        const conteneur_t & getVect() const {return vect;}
};

#endif
