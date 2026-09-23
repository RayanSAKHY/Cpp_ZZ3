#ifndef CPP_ZZ3_TP_1_POLAIRE
#define CPP_ZZ3_TP_1_POLAIRE

#include "complexe.hpp"

class Polaire : public Complexe {
    private:
        double mod;
        double arg;
    public:
        Polaire(double mod,double arg):mod(mod),arg(arg) {};
        Polaire():Polaire(0,0) {};
        void afficher(std::ostream & flux) const override;
        double getMod() const {return mod;};
        double getArg() const {return arg;};
        void setMod(double mod) {this->mod = mod;};
        void setArg(double arg) {this->arg = arg;};
};


#endif
