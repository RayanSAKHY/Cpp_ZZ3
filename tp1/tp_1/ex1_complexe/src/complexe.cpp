#include "complexe.hpp"
#include <ostream>

std::ostream& operator<<(std::ostream& flux, Complexe c) {
    c.afficher(flux);
    return flux;
}
