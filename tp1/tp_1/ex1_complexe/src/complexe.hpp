#ifndef CPP_ZZ3_TP_1_COMPLEXE
#define CPP_ZZ3_TP_1_COMPLEXE

#include <iostream>

class Complexe {
    public:
        virtual void afficher(std::ostream & flux) const {};
};

std::ostream& operator<<(std::ostream& flux, Complexe c);


#endif
