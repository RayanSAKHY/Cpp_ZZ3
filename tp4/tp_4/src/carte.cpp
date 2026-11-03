#include "carte.hpp"
#include <memory>
#include <iostream>

int Carte::compteur = 0;

std::unique_ptr<Carte> UsineCarte::getCarte(){
    std::unique_ptr<Carte> out = nullptr;
    if (nbCartes < maxCartes) {
        out = std::unique_ptr<Carte>(new Carte(nbCartes));
        nbCartes++;
    }
    return out;
}

void remplir(paquet_t& paquet,UsineCarte & usine) {
    std::unique_ptr<Carte> carte = usine.getCarte();
    while (carte != nullptr) {
        paquet.push_back(std::move(carte));
        carte = usine.getCarte();
    }
}

std::ostream& operator<<(std::ostream & ss,const paquet_t& paquet) {
    for (const auto& carte : paquet) {
        ss << carte->getValeur() << " ";
    }
    return ss;
}

int Carte::getCompteur() {
    return compteur;
}
