#ifndef CPP_ZZ3_TP_2_MOYENNE
#define CPP_ZZ3_TP_2_MOYENNE

#include "algebrique.hpp"
#include "ensemble.hpp"
#include "polaire.hpp"


template <typename C>
C::value_type moyenne_generique(const C& ens) {
    float re = 0.;
    float im = 0.;
    for (auto it = ens.begin();it != ens.end();it++) {
        Algebrique a = (*it).versAlgebrique();

        re += a.getRe();
        im += a.getIm();
    }

    if (ens.size() > 0) {
        re /= ens.size();
        im /= ens.size();
    }

    return Algebrique(re,im);
}

template <typename T>
Algebrique moyenne(const Ensemble<T>& ens) {
    return moyenne_generique(ens).versAlgebrique();
}

template <typename T>
class MoyenneAlgebrique {
  public:
    Algebrique operator() (const Ensemble<T>& ens) {return moyenne(ens);};
};


template  <typename T>
class MoyennePolaire {
  public:
    Polaire operator() (const Ensemble<T>& ens) {return Polaire(moyenne(ens));};
};


#endif
