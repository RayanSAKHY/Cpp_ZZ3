#ifndef CPP_ZZ3_TP_5_VALEUR
#define CPP_ZZ3_TP_5_VALEUR

class Valeur {
    private:
        double val;
    public:
        Valeur(double val) : val(val){};
        Valeur() : Valeur(0){};
        double getNombre() const {return val;};
        void setNombre(double val) {this->val = val;};
};

bool operator<(const Valeur & a, const Valeur & b);
#endif
