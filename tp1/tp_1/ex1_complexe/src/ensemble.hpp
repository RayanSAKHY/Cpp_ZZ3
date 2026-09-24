#ifndef CPP_ZZ3_TP_1_ENSEMBLE
#define CPP_ZZ3_TP_1_ENSEMBLE

#include "complexe.hpp"
#include <vector>
#include <iterator>

class Ensemble {
private:
    std::vector<Complexe *> vect;
public:
    unsigned int size() {return vect.size();};
    void ajouter(Complexe * c);
    //Ensemble * begin() {return vect.begin();}; 
};

#endif