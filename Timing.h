#ifndef TIMING_H
#define TIMING_H

#include <string>
#include "Time.h"

namespace planning
{
  class Timing
  {
    public:
      // Jours de la semaine (variables statiques constantes)
      static const std::string MONDAY;
      static const std::string TUESDAY;
      static const std::string WEDNESDAY;
      static const std::string THURSDAY;
      static const std::string FRIDAY;
      static const std::string SATURDAY;
      static const std::string SUNDAY;

    private:
      std::string day;
      Time start;       // agregation par valeur
      Time duration;    // agregation par valeur

    public:
      Timing();
      Timing(const std::string& d, const Time& s, const Time& dur);
      Timing(const Timing& t);
      ~Timing();

      void setDay(const std::string& d);
      const std::string& getDay() const;
      void setStart(const Time& s);
      const Time& getStart() const;
      void setDuration(const Time& d);
      const Time& getDuration() const;

      void display() const;   // affiche : Mardi a 8h20 (2h00)
  };
}

#endif