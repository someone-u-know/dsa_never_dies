#include<iostream>
using namespace std;
class MC
{
public:
  double meter, centimeter;
};

class FI
{
public:
  double feet, inches;
  friend void compare (MC, FI);
};
void compare (MC mc, FI fi)
{
  double d1, d2, d3, d4;
  cout << "\nEnter the distance in meter and centimeter:";
  cin >> mc.meter >> mc.centimeter;
  cout<< "\nEnter the distance in feet and inches:";
  cin >> fi.feet >> fi.inches;
  d1 = mc.meter;
  d3=(fi.feet)*3.58;
  d2 = mc.centimeter;
  d4 = (fi.inches)*2.14;
  cout<<"\nMeter vs Feet = " << d1 << " meter";
  cout<<"\nCentimeter vs inches = " << d2 << " cemtimeter";
}

int main()
{
  MC mc;
  FI fi;
  compare (mc,fi);
  return 0;
}