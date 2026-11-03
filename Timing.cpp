#include <iostream>
using namespace std;
#include "Timing.h"

namespace planning
{
  /********** Variables statiques **********/
  const string Timing::MONDAY    = "Lundi";
  const string Timing::TUESDAY   = "Mardi";
  const string Timing::WEDNESDAY = "Mercredi";
  const string Timing::THURSDAY  = "Jeudi";
  const string Timing::FRIDAY    = "Vendredi";
  const string Timing::SATURDAY  = "Samedi";
  const string Timing::SUNDAY    = "Dimanche";

  /********** Constructeurs et destructeur **********/
  // start et duration sont construits automatiquement (constructeur par defaut de Time)
  Timing::Timing() : day(MONDAY)
  {
    cout << ">>> Timing : constructeur par defaut" << endl;
  }

  Timing::Timing(const string& d, const Time& s, const Time& dur)
    : day(d), start(s), duration(dur)
  {
    cout << ">>> Timing : constructeur d'initialisation" << endl;
  }

  // start et duration sont copies via le constructeur de copie de Time
  Timing::Timing(const Timing& t) : day(t.day), start(t.start), duration(t.duration)
  {
    cout << ">>> Timing : constructeur de copie" << endl;
  }

  Timing::~Timing()
  {
    cout << ">>> Timing : destructeur" << endl;
  }

  /********** Setters / getters **********/
  void Timing::setDay(const string& d)      { day = d; }
  const string& Timing::getDay() const      { return day; }
  void Timing::setStart(const Time& s)      { start = s; }
  const Time& Timing::getStart() const      { return start; }
  void Timing::setDuration(const Time& d)   { duration = d; }
  const Time& Timing::getDuration() const   { return duration; }

  /********** Affichage **********/
  void Timing::display() const
  {
    cout << day << " a ";
    start.display();
    cout << " (";
    duration.display();
    cout << ")";
  }
}