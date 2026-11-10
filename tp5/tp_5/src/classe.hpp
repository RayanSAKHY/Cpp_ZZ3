#ifndef CPP_ZZ3_TP_5_CLASSE
#define CPP_ZZ3_TP_5_CLASSE

class Classe {
    private:
        double inf_born;
        double sup_born;
        unsigned int qte;
    public:
        Classe(double inf_born,double sup_born): inf_born(inf_born),sup_born(sup_born), qte(0) {}

       Classe(Classe && c ):Classe(c.inf_born,c.sup_born) {
            qte = c.qte;
            c.qte = 0;
            c.inf_born = 0;
            c.sup_born = 0;
            }

        Classe(const Classe & c): Classe(c.inf_born,c.sup_born) {qte = c.qte;}

        bool operator>(const Classe& b) const {return inf_born > b.getBorneInf();}
        bool operator<(const Classe& b) const {return inf_born < b.getBorneInf();}

        double getBorneInf() const {return inf_born;};
        double getBorneSup() const {return sup_born;};
        unsigned int getQuantite() const {return qte;};
        void setBorneInf(double val) {inf_born = val;};
        void setBorneSup(double val) {sup_born = val;};
        void setQuantite(unsigned int val) {qte=val;};
        void ajouter() {qte++;};
};

struct ComparateurQuantite {
    bool operator()(const Classe& c1,const Classe& c2) const {
        if (c1.getQuantite() == c2.getQuantite()) {
            return c1.getBorneInf() < c2.getBorneInf();
        }
        return c1.getQuantite() > c2.getQuantite();
    }
};
#endif
