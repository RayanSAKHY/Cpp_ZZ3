#include "algebrique.hpp"

void Algebrique::afficher(std::ostream & flux) const {
     flux << "(re=" << re <<";im=" << im <<")";
}
