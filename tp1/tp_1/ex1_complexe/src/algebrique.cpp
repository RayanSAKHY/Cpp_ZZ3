#include "algebrique.hpp"
#include "polaire.hpp"
#include <cmath>
#include "ensemble.hpp"

void Algebrique::afficher(std::ostream & flux) const {
     flux << "(re=" << re <<";im=" << im <<")";
}

Algebrique::Algebrique(const Polaire & p) : re(p.getMod() * std::cos(p.getArg()))
                                            ,im(p.getMod() * std::sin(p.getArg()))
{
}

Algebrique Algebrique::versAlgebrique() const {
    return Algebrique(this->re,this->im);
}

Algebrique MoyenneAlgebrique::operator() (const Ensemble& ens) {
    return moyenne(ens);
}

Algebrique operator* (const Algebrique & a,const Algebrique & b) {
    double re = a.getRe()*b.getRe() - a.getIm()*b.getIm();
    double im = a.getRe()*b.getIm() + a.getIm()*b.getRe();
    return Algebrique(re,im);
}

Algebrique operator+ (const Algebrique & a,const Algebrique & b) {
    return Algebrique(a.getRe() +b.getRe(),a.getIm() +b.getIm());
}
