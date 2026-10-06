#ifndef CPP_ZZ3_TP_1_ENSEMBLE
#define CPP_ZZ3_TP_1_ENSEMBLE

#include <vector>

template <typename T>
class Ensemble{
    private:
        std::vector<T> vect;

    public:
        void ajouter(const T& c) {vect.push_back(c);};
        unsigned int size() const {return vect.size();};

        using iterator = std::vector<T>::iterator;
        using const_iterator = std::vector<T>::const_iterator;
        using value_type = T;

        iterator begin() {return vect.begin();};
        const_iterator begin() const {return vect.begin();};
        iterator end() {return vect.end();};
        const_iterator end() const {return vect.end();};
};

#endif
