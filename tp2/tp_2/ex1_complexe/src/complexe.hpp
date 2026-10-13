#ifndef CPP_ZZ3_TP_1_COMPLEXE
#define CPP_ZZ3_TP_1_COMPLEXE

#include <iostream>
class Algebrique;
class Polaire;

class Complexe {
    public:
        virtual void afficher(std::ostream & flux) const {};
        virtual Algebrique versAlgebrique() const = 0 ;
        virtual Polaire versPolaire() const = 0;
};

std::ostream& operator<<(std::ostream& flux, const Complexe & c);


#endif
