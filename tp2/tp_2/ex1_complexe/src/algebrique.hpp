#ifndef CPP_ZZ3_TP_1_ALGEBRIQUE
#define CPP_ZZ3_TP_1_ALGEBRIQUE

#include "complexe.hpp"

class Polaire;

class Algebrique : public Complexe {
    private:
        double re;
        double im;
    public:
        Algebrique(double re,double im):re(re),im(im) {};
        Algebrique():Algebrique(0,0) {};
        Algebrique(const Polaire & p);
        void afficher(std::ostream & flux) const override;
        double getRe() const {return re;};
        double getIm() const {return im;};
        void setRe(double re) {this->re = re;};
        void setIm(double im) {this->im = im;};
        Algebrique versAlgebrique() const override;
        Polaire versPolaire() const override;
};


Algebrique operator-(const Algebrique & a,const Algebrique & b);
Algebrique operator/(const Algebrique & a,double b);
Algebrique operator+(const Algebrique & a,const Algebrique & b);
Algebrique operator*(const Algebrique & a,const Algebrique & b);
#endif
