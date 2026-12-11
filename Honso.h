#ifndef Honso_h
#define Honso_h
#include <iostream>
#include "Phanso.h"
typedef long long ll;
using namespace std;
struct Honso : Phanso
{
	ll pn;
};
Phanso chuyen_honso_sang_phanso(Honso b);
Honso chuyen_phanso_sang_honso(Phanso a);

istream &operator>>(istream &is, Honso &a);
ostream &operator<<(ostream &os, Honso a);

Honso operator+(Honso a, Honso b);
Honso operator-(Honso a, Honso b);
Honso operator*(Honso a, Honso b);
Honso operator/(Honso a, Honso b);

bool operator==(Honso a, Honso b);
bool operator!=(Honso a, Honso b);

Honso operator-(Honso b);
bool operator==(Honso a, int n);

#endif
