#include "polaire.hpp"
#include "algebrique.hpp"
#include <cmath>
#include <numbers>

void Polaire::afficher(std::ostream & flux) const{
    flux << "(mod=" << mod <<";arg=" << arg <<")";
}

Polaire::Polaire(const Algebrique & z) : arg(std::atan2(z.getIm(),z.getRe()))
                                        ,mod(std::hypot(z.getRe(),z.getIm()))
{
}


Algebrique Polaire::versAlgebrique() const {
    return Algebrique(mod * std::cos(arg),mod * std::sin(arg));
}

void Polaire::setArg(double arg) {
    this->arg = std::remainder(arg,std::numbers::pi*2);
}

void Polaire::setMod(double mod) {
    this->mod = mod;
}

Polaire Polaire::versPolaire() const {
    return (*this);
}

Polaire operator-(const Polaire & a,const Polaire & b) {
    Algebrique a1 = a.versAlgebrique();
    Algebrique b1 = b.versAlgebrique();
    a1 = a1-b1;
    return a1.versPolaire();
}

Polaire operator+(const Polaire & a,const Polaire & b) {
    Algebrique a1 = a.versAlgebrique();
    Algebrique b1 = b.versAlgebrique();
    a1 = a1+b1;
    return a1.versPolaire();
}
