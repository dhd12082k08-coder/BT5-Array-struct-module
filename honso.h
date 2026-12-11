#ifndef honso_h
#define honso_h
#include<iostream>
#include "phanso.h"
typedef long long ll;
using namespace std;
struct honso : phanso {
	ll pn;
};
phanso chuyen_honso_sang_phanso(honso b);
honso chuyen_phanso_sang_honso(phanso a);

istream& operator>>(istream& is, honso& a);
ostream& operator<<(ostream& os, honso a);

honso operator+(honso a, honso b);
honso operator-(honso a, honso b);
honso operator*(honso a, honso b);
honso operator/(honso a, honso b);

bool operator==(honso a, honso b);
bool operator!=(honso a, honso b);

honso operator-(honso b);
bool operator==(honso a, int n);

#endif
