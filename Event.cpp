#ifndef EVENT_H
#define EVENT_H

#include "Timing.h"

namespace planning
{
  class Event
  {
    public:
      static int currentCode;   // indice courant "global" pour generer des codes uniques

    private:
      int code;
      char* title;       // chaine allouee dynamiquement (pas de string a cette etape)
      Timing* timing;    // agregation par reference : nullptr si non planifie

    public:
      Event();
      Event(int c, const char* t);
      Event(const Event& e);
      ~Event();

      void setCode(int c);
      int  getCode() const;

      void setTitle(const char* t);
      const char* getTitle() const;

      void setTiming(const Timing& t);
      // ATTENTION : si timing == nullptr, ce getter ne sait rien retourner
      // (cas d'erreur traite a l'etape 5 avec une exception)
      const Timing& getTiming() const;

      void display() const;
  };
}

#endif