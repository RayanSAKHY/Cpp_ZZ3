#ifndef CPP_ZZ3_TP_3_CHAINE
#define CPP_ZZ3_TP_3_CHAINE

#include <exception>
#include <string>
#include <sstream>

#include "demangle.hpp"

template <typename... ARGS>
std::string chaine(const std::tuple<ARGS ...> & tup);

template <typename T>
std::string chaine(const T& x);

template <>
std::string chaine<std::string> (const std::string & x);

template <>
std::string chaine<double> (const double & x);

template <>
std::string chaine<int> (const int & x);

template <typename... ARGS>
std::string chaine(const ARGS & ... args);

class ExceptionChaine : public std::exception {
    private:
        std::string name;
    public:
        ExceptionChaine(std::string name);
        ~ExceptionChaine() = default;
        const char* what() const noexcept override;

};

template <typename T>
std::string chaine(const T& x) {
    throw ExceptionChaine(demangle(typeid(x).name()));
}

template <typename... ARGS>
std::string chaine(const ARGS & ... args) {
    std::stringstream ss;
    ((ss << chaine(args) << " "), ...);
    return ss.str();
}

template <typename T, std::size_t... Is>
std::string chaine_bis(const T & t, std::index_sequence<Is...>);

template <typename... ARGS>
std::string chaine(const std::tuple<ARGS ...> & tup) {
    return chaine_bis(tup, std::make_index_sequence<sizeof...(ARGS)>());
}

template <typename T, std::size_t... Is>
std::string chaine_bis(const T & t, std::index_sequence<Is...>) {
    std::stringstream ss;
    ss << chaine(std::get<Is>(t)...);
    return ss.str();
}

#endif
