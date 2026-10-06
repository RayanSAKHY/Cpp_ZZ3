#include "polaire.hpp"
#include "algebrique.hpp"
#include "ensemble.hpp"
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
