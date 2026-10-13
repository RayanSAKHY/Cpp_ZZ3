#include "rotation.hpp"
#include "algebrique.hpp"

void rotate(Ensemble<Polaire>& ens, double theta) {
    for (auto it = ens.begin();it != ens.end();it++) {
        (*it).setArg((*it).getArg()+theta);
    }
}

void rotate(Ensemble<Algebrique>& ens,double theta) {
    for (auto it = ens.begin();it != ens.end();it++) {
        double re = std::cos(theta)*(*it).getRe()-(*it).getIm()*std::sin(theta);
        double im = std::sin(theta)*(*it).getRe()+(*it).getIm()*std::cos(theta);
        (*it).setRe(re);
        (*it).setIm(im);
    }
}
