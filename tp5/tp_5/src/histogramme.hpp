#ifndef CPP_ZZ3_TP_5_HISTOGRAMME
#define CPP_ZZ3_TP_5_HISTOGRAMME

#include "classe.hpp"
#include "echantillon.hpp"
#include <algorithm>
#include <functional>
#include <map>
#include <set>

template <typename comparateur = std::less<Classe>>
class Histogramme {
    private:
        using conteneur_t = std::set<Classe,comparateur>;
        using valeur_t = std::multimap<Classe,Valeur>;
        conteneur_t classes;
        valeur_t valeur;

    public:
        template<typename T2>
        Histogramme(const Histogramme<T2>&);

        Histogramme(double inf,double sup,int nb);
        void ajouter(double val);
        void ajouter(const Echantillon & e);

        const conteneur_t & getClasses() const {return classes;}
        const valeur_t & getValeurs() const {return valeur;}
        auto getValeurs(const Classe & c) const {return valeur.equal_range(c);}
};

template<typename comparateur>
Histogramme<comparateur>::Histogramme(double inf,double sup,int nb){
    double inter = (sup - inf) /nb;
    for(int i = 0;i<nb;i++) {
        classes.insert(Classe(inf,inf+inter));
        //classes.push_back(Classe(inf,inf+inter));
        inf+=inter;
    }
}

template<typename comparateur>
void Histogramme<comparateur>::ajouter(double val) {
    auto const it = std::find_if(
        classes.begin(),
        classes.end(),
        [val] (const Classe & classe) -> bool {
                if (val < classe.getBorneInf() || val >= classe.getBorneSup()) {
                    return false;
                }
                return true;
            }
    );

    if (it != classes.end()) {
        //it->ajouter();
        Classe modifiedClasse(*it);
        //std::cout << "fdsfbskjfbksdfhbsfs1: " << it->getQuantite()  << std::endl;
        classes.erase(it);
        modifiedClasse.ajouter();

        //std::cout <<"fdusfhbsfksvbfksdv2: " << modifiedClasse.getQuantite() << std::endl;
        classes.insert(modifiedClasse);
        valeur.insert(std::pair(modifiedClasse,val));
        }
}

template <typename comparateur>
void Histogramme<comparateur>::ajouter(const Echantillon & e) {
    for(Valeur v : e.getVect()) {
        ajouter(v.getNombre());
    }
}

template <typename comparateur>
template<typename T2>
Histogramme<comparateur>::Histogramme(const Histogramme<T2> & hist) {
    for (auto c : hist.getClasses()) {
        this->classes.insert(c);
    }
}

#endif
