#include "echantillon.hpp"
#include <algorithm>

#include <algorithm>
#include <stdexcept>

const Valeur & Echantillon::getMinimum() const {
    auto const it = std::min_element(
        vect.cbegin(),
        vect.cend(),
        [] (const Valeur & x, const Valeur & y) {
            return x.getNombre() < y.getNombre();
        }
    );

    if (it != vect.cend()) {
        return *it;
    }
    else {
        throw std::domain_error("There is no smallest element");
    }
}

const Valeur & Echantillon::getMaximum() const{
    auto const it = std::max_element(vect.begin(),vect.end());

    if (it != vect.cend()) {
        return *it;
    }
    else {
        throw std::domain_error("There is no highest element");
    }
}

const Valeur & Echantillon::getValeur(int i) const {
    if (i < this->getTaille()) {
        return vect.at(i);
    }
    else {
        throw std::out_of_range("");
    }
}
