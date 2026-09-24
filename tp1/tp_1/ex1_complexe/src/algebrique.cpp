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
    return Algebrique(this->re,this->im);
}
