#include "rotation.hpp"
#include "algebrique.hpp"

void rotate(Ensemble<Polaire>& ens, double theta) {
    for (auto it = ens.begin();it != ens.end();it++) {
        Polaire p = (*it);
        p.setArg(p.getArg()+theta);
    }
}

void rotate(Ensemble<Algebrique>& ens,double theta) {
    for (auto it = ens.begin();it != ens.end();it++) {
        Algebrique a = (*it);
        a.setRe(std::cos(theta)+a.getRe());
        a.setIm(std::sin(theta)+a.getIm());
    }
}
