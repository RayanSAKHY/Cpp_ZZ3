#include "complexe.hpp"
#include <ostream>

std::ostream& operator<<(std::ostream& flux,const Complexe & c) {
    c.afficher(flux);
    return flux;
}
