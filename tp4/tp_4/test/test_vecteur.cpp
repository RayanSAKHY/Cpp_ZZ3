// Entetes //---------------------------------------------------------------------------------------
#include <algorithm>
#include <deque>
#include <vecteur.hpp>

// Fonction principale //---------------------------------------------------------------------------
int main(void) {
 complexe_t::stats();

 Vecteur v1;
 Vecteur v2;
//20 constructeur par default : sans mouvement et avec mouvement
 std::cout << std::endl << "v1 = " << v1 << std::endl;
 std::cout << "v2 = " << v2 << std::endl;
 complexe_t::stats();

 for (unsigned i = 0; i<v1.getTaille(); ++i) v1[i]=complexe_t(10*i,i*i);
 for (unsigned i = 0; i<v2.getTaille(); ++i) v2[i]=complexe_t(i,i+1);
//20 constructeur ad hoc et 20 affectation par mouvement : sans mouvement et avec mouvement
 std::cout << std::endl << "v1 = " << v1 << std::endl;
 std::cout << "v2 = " << v2 << std::endl;
 complexe_t::stats();

 Vecteur v3 = v1;
//10 constructeur par default et 10 affectation par copie : sans mouvement et avec mouvement
 std::cout << std::endl << "v3 = " << v3 << std::endl;
 complexe_t::stats();

 Vecteur v4;
//10 constructeur par default : avec et sans mouvement
 v4=/*10 aff par copie:sans mouvement*//*rien: sans mouvement */
     v1+v2/*10 default, 10 aff mouvement, 10 ad hoc : avec et sans mouvement*/;

 std::cout << std::endl << "v4 = " << v4 << std::endl;
 complexe_t::stats();

 Vecteur v5;
//10 constructeur par default
 v5=/*10 aff par copie*/v1*/*10 default, 10 aff mouvement, 10 ad hoc */(v2+v4)/*10 default, 10 aff mouvement, 10 ad hoc */;

 std::cout << std::endl << "v5 = " << v5 << std::endl;
 complexe_t::stats();

 std::deque<complexe_t> liste;

 for (unsigned i = 0; i<v5.getTaille(); ++i) liste.push_back(v5[i])/*10 constructeur par copie */;

 std::cout << std::endl << "liste = v5" << std::endl;
 complexe_t::stats();

 std::sort(liste.begin(),liste.end(),ComparateurComplexe());

 std::cout << std::endl;
 for (unsigned i = 0; i<liste.size(); ++i) std::cout << liste[i] << " ";
 std::cout << std::endl;
 complexe_t::stats();
}

// Fin //-------------------------------------------------------------------------------------------
