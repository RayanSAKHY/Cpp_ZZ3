#include "algebrique.hpp"
#include "polaire.hpp"
#include <cmath>

void Algebrique::afficher(std::ostream & flux) const {
     flux << "(re=" << re <<";im=" << im <<")";
}

Algebrique::Algebrique(const Polaire & p) : re(p.getMod() * std::cos(p.getArg()))
                                            ,im(p.getMod() * std::sin(p.getArg()))
{
}

Algebrique Algebrique::versAlgebrique() const {
    return (*this);
}


Algebrique operator+ (const Algebrique & a,const Algebrique & b) {
    return Algebrique(a.getRe() +b.getRe(),a.getIm() +b.getIm());
}

Algebrique operator- (const Algebrique & a,const Algebrique & b) {
    return Algebrique(a.getRe() -b.getRe(),a.getIm() -b.getIm());
}

Algebrique operator/ (const Algebrique & a,double b) {
    return Algebrique(a.getRe() /b,a.getIm() /b);
}

Algebrique operator* (const Algebrique & a,const Algebrique & b) {
    double re = a.getRe()*b.getRe() - a.getIm()*b.getIm();
    double im = a.getRe()*b.getIm() + a.getIm()*b.getRe();
    return Algebrique(re,im);
}

Polaire Algebrique::versPolaire() const {
    double mod = std::sqrt(re*re + im*im);
    double arg = std::atan2(im,re);
    return Polaire(mod,arg);
}
