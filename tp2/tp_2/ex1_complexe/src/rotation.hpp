#ifndef CPP_ZZ3_TP_2_ROTATION
#define CPP_ZZ3_TP_2_ROTATION

#include "ensemble.hpp"
#include "polaire.hpp"
#include "algebrique.hpp"

void rotate(Ensemble<Polaire> & ens,double theta);
void rotate(Ensemble<Algebrique>& ens,double theta);

template <typename Pivot,typename Nb>
class RotatePivot {
  public:
      void static apply(Ensemble<Nb>& ens,double theta,const Pivot & p) {
          Polaire PivotP = p.versPolaire();
          for (auto it = ens.begin();it != ens.end();it++) {
              Polaire z = (*it).versPolaire();
              Polaire w = z - PivotP;
              w.setArg(w.getArg()+theta);
              (*it) = w + PivotP;
          }
      }
};

template<typename Pivot> class RotatePivot<Algebrique,Pivot> {
    public:
        void static apply(Ensemble<Algebrique> & ens,double theta,const Pivot & p) {
            Algebrique PivotA = p.versAlgebrique();
            for (auto it = ens.begin();it != ens.end();it++) {

            }
        }
};

#endif
