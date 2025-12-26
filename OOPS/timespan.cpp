#include<bits/stdc++.h>

using namespace std;
class TimeSpan
{
  // Write your code here
  int hours=0,minutes=0;
  void normalise(){
    if(minutes>=60){
      hours+=minutes/60;
      minutes=minutes%60;
    }
  }
  public:
  TimeSpan(int h, int m) : hours(h), minutes(m) {
        normalise();
    }

  int getHours() const{
    return hours;
  }

  int getMinutes() const{
   return minutes;
  }
  void add(int addh,int addm){
    hours+=addh;
    minutes+=addm;
    normalise();
  }
  void add(const TimeSpan &tp){
  hours += tp.hours;
        minutes += tp.minutes;
        normalise();
  }
  double getTotalHours() const{
   return hours + static_cast<double>(minutes) / 60;
    
  }
  string toString() const{
    return  to_string(hours)+" Hours, "+to_string(minutes)+"Minutes";
    
  }
};