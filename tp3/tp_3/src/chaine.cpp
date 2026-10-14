#include "chaine.hpp"

#include <format>

const char* ExceptionChaine::what() const noexcept {
    return name.c_str();
}

ExceptionChaine::ExceptionChaine(std::string nameT)
{
    this->name = std::format("Conversion en chaine impossible pour '{}'",nameT);
}

template <>
std::string chaine<std::string> (const std::string & x) {
    return x;
}

template <>
std::string chaine<double> (const double & x) {
    return std::to_string(x);
}

template <>
std::string chaine<int> (const int & x) {
    std::stringstream out;
    out << x;
    return out.str();
}
