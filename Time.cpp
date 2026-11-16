#include "Time.h"

namespace planning
{
  Time::Time()
  {
    cout << "Constructeur par defaut de Time" << endl;
    hour = 0;
    minute = 0;
  }

  // Constructeur d'initialisation : heure de la journee (ex : 8h05)
  Time::Time(int h, int m)
  {
    cout << "Constructeur d'initialisation de Time (heure, minute)" << endl;
    hour = h;
    minute = m;
  }

  // Constructeur d'initialisation : duree exprimee en minutes (ex : 135 -> 2h15)
  Time::Time(int d)
  {
    cout << "Constructeur d'initialisation de Time (duree)" << endl;
    hour = d / 60;
    minute = d % 60;
  }

  Time::Time(const Time& t)
  {
    cout << "Constructeur de copie de Time" << endl;
    hour = t.hour;
    minute = t.minute;
  }

  Time::~Time()
  {
    cout << "Destructeur de Time" << endl;
  }

  void Time::setHour(int h)
  {
    hour = h;
  }

  void Time::setMinute(int m)
  {
    minute = m;
  }

  int Time::getHour() const
  {
    return hour;
  }

  int Time::getMinute() const
  {
    return minute;
  }

  // Affichage sous la forme XXhXX (ex : 8h05)
  void Time::display() const
  {
    cout << hour << "h";
    if (minute < 10) cout << "0";
    cout << minute;
  }
}
