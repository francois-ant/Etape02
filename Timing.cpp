#include "Timing.h"

namespace planning
{
  const string Timing::MONDAY = "Lundi";
  const string Timing::TUESDAY = "Mardi";
  const string Timing::WEDNESDAY = "Mercredi";
  const string Timing::THURSDAY = "Jeudi";
  const string Timing::FRIDAY = "Vendredi";
  const string Timing::SATURDAY = "Samedi";
  const string Timing::SUNDAY = "Dimanche";

  Timing::Timing()
  {
    cout << "Constructeur par defaut de Timing" << endl;
    day = "";
  }

  Timing::Timing(const string& d, const Time& s, const Time& dur) : day(d), start(s), duration(dur)
  {
    cout << "Constructeur d'initialisation de Timing" << endl;
  }

  Timing::Timing(const Timing& t) : day(t.day), start(t.start), duration(t.duration)
  {
    cout << "Constructeur de copie de Timing" << endl;
  }

  Timing::~Timing()
  {
    cout << "Destructeur de Timing" << endl;
  }

  void Timing::setDay(const string& d)
  {
    day = d;
  }

  void Timing::setStart(const Time& s)
  {
    start = s;
  }

  void Timing::setDuration(const Time& d)
  {
    duration = d;
  }

  const string& Timing::getDay() const
  {
    return day;
  }

  const Time& Timing::getStart() const
  {
    return start;
  }

  const Time& Timing::getDuration() const
  {
    return duration;
  }

  // Affichage : Mardi a 10h30 (2h00)
  void Timing::display() const
  {
    cout << day << " a ";
    start.display();
    cout << " (";
    duration.display();
    cout << ")";
  }
}
