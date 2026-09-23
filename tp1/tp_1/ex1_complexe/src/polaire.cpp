#include "polaire.hpp"

void Polaire::afficher(std::ostream & flux) const{
    flux << "(mod=" << mod <<";arg=" << arg <<")";
}
