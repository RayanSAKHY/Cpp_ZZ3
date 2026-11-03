#ifndef CPP_TP_4_CARTE
#define CPP_TP_4_CARTE

#include <memory>
#include <vector>

class UsineCarte;

class Carte {
    friend UsineCarte;
    private:
        int valeur;
        Carte(int valeur) : valeur(valeur){
            compteur++;
        };
        static int compteur;
    public:
        static int getCompteur();
        int getValeur() {return valeur;};
        void setValeur(int value) {this->valeur=value;};
        Carte(const Carte &) = delete;
        Carte & operator=(const Carte &) = delete;
        ~Carte() {compteur--;};
};

class UsineCarte {
    private:
        int nbCartes;
        int maxCartes;
    public:
        UsineCarte(int nb) :nbCartes(0), maxCartes(nb){};
        UsineCarte() : UsineCarte(52) {};
        std::unique_ptr<Carte> getCarte();


        UsineCarte(const UsineCarte &) = delete;
        UsineCarte & operator=(const UsineCarte &)= delete;
};

using paquet_t = std::vector<std::unique_ptr<Carte>>;
void remplir(paquet_t&,UsineCarte&);

std::ostream& operator<<(std::ostream &,const paquet_t&);

#endif
