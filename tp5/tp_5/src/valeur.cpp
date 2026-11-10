#include "valeur.hpp"

bool operator<(const Valeur & a, const Valeur & b) {
    return a.getNombre() < b.getNombre();
}
