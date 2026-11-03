#ifndef CPP_TP_4_RESSOURCE
#define CPP_TP_4_RESSOURCE

#include <memory>
#include <vector>

class Ressource {
    private:
        int stock;
    public:
        Ressource(int stock) : stock(stock) {};
        int getStock() {return stock;};
        void consommer(int qt);
};

typedef std::vector<std::weak_ptr<Ressource>> ressources_t;

std::ostream& operator<<(std::ostream& ss,const ressources_t& vect);

class Consommateur {
    private:
        int besoin;
        std::shared_ptr<Ressource> ressource;
    public:
        Consommateur(int besoin,std::shared_ptr<Ressource> c) : besoin(besoin), ressource(c) {};
        void puiser();
};

#endif
