#include "complexe.hpp"
#include "polaire.hpp"
#include "algebrique.hpp"
#include <vector>

int main() {
    std::vector<Complexe*> vect(1);

    Polaire p(12.0,24.0);
    Algebrique a(12,24);

    vect.push_back(&p);
    vect.push_back(&a);

    vect[1]->afficher(std::cout);
}
