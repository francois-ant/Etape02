#include <iostream>
using namespace std;
#include "Time.h"

namespace planning
{
  /********** Constructeurs et destructeur **********/
  Time::Time() : hour(0), minute(0)
  {
    cout << ">>> Time : constructeur par defaut" << endl;
  }

  Time::Time(int h, int m) : hour(h), minute(m)
  {
    cout << ">>> Time : constructeur d'initialisation (instant)" << endl;
  }

  Time::Time(int minutes) : hour(minutes / 60), minute(minutes % 60)
  {
    cout << ">>> Time : constructeur d'initialisation (duree)" << endl;
  }

  Time::Time(const Time& t) : hour(t.hour), minute(t.minute)
  {
    cout << ">>> Time : constructeur de copie" << endl;
  }

  Time::~Time()
  {
    cout << ">>> Time : destructeur" << endl;
  }

  /********** Setters / getters **********/
  void Time::setHour(int h)   { hour = h; }
  int  Time::getHour() const  { return hour; }
  void Time::setMinute(int m) { minute = m; }
  int  Time::getMinute() const { return minute; }

  /********** Affichage **********/
  void Time::display() const
  {
    cout << hour << "h";
    if (minute < 10) cout << "0";   // minutes toujours sur 2 chiffres
    cout << minute;
  }
}