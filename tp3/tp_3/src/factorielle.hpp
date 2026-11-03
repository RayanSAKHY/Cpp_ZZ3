#ifndef CPP_ZZ3_TP_3_FACTORIELLE
#define CPP_ZZ3_TP_3_FACTORIELLE

template<int N>
class Factorielle {
    public:
        static long valeur;
        Factorielle() {
            valeur = N * Factorielle<N-1>();
        };
};

template<>
class Factorielle<0> {
    public:
        static long valeur;
};

long Factorielle<0>::valeur = 1;

template<int N>
long Factorielle<N>::valeur = 0;


#endif
