#ifndef TIME_H
#define TIME_H

namespace planning
{
  class Time
  {
    private:
      int hour;     // heure de la journee / nombre d'heures entieres de la duree
      int minute;   // minutes

    public:
      Time();                    // constructeur par defaut : 0h00
      Time(int h, int m);        // constructeur d'initialisation (instant)
      Time(int minutes);         // constructeur d'initialisation (duree en minutes)
      Time(const Time& t);       // constructeur de copie
      ~Time();

      void setHour(int h);
      int  getHour() const;
      void setMinute(int m);
      int  getMinute() const;

      void display() const;      // affiche XhXX (ex : 8h05, 2h00)
  };
}

#endif