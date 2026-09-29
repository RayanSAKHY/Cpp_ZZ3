#ifndef CPP_ZZ3_TP_1_ENSEMBLE
#define CPP_ZZ3_TP_1_ENSEMBLE

#include <vector>
#include "complexe.hpp"
#include "polaire.hpp"
#include "algebrique.hpp"

class Ensemble {
    private:
        std::vector<Complexe*> vect;

    public:
        void ajouter(Complexe & c) {vect.push_back(&c);};
        unsigned int size() const {return vect.size();};
        using iterator = std::vector<Complexe*>::iterator;
        using const_iterator = std::vector<Complexe*>::const_iterator;
        iterator begin() {return vect.begin();};
        const_iterator begin() const {return vect.begin();};
        iterator end() {return vect.end();};
        const_iterator end() const {return vect.end();};
};


Algebrique moyenne(const Ensemble& ens);
#endif
