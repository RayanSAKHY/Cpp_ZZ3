#include "ensemble.hpp"
#include "algebrique.hpp"

Algebrique moyenne(const Ensemble& ens) {

    float re =0.;
    float im = 0.;
    for (auto it = ens.begin();it != ens.end();it++) {
        Algebrique a = (*it)->versAlgebrique();

        re += a.getRe();
        im += a.getIm();
    }

    if (ens.size() > 0) {
        re /= ens.size();
        im /= ens.size();
    }

    return Algebrique(re,im);
}
