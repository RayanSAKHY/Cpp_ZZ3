#include "ressource.hpp"

#include <iostream>

void Ressource::consommer(int qt) {
    if (qt < stock) {
        stock-=qt;
    }
    else {
        stock = 0;
    }
}

void Consommateur::puiser() {
    if (ressource) {
        ressource->consommer(besoin);
        if (ressource->getStock() == 0) {
            ressource.reset();
        }
    }
}

std::ostream& operator<<(std::ostream& ss,const ressources_t& vect) {
    for (const std::weak_ptr<Ressource>& elt : vect) {
        std::shared_ptr<Ressource> elt_fort = elt.lock();
        if (elt_fort != nullptr) {
            ss << elt_fort->getStock() << " ";
        }
        else {
            ss << '-' << " ";
        }
    }
    return ss;
}
