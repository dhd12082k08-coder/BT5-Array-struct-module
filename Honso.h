#ifndef Honso_h
#define Honso_h
#include <iostream>
#include "Phanso.h"
typedef long long ll;
using namespace std;

// Hon so: phan nguyen pn + phan so tu/mau (ke thua tu Phanso)
struct Honso : Phanso
{
	ll pn;
};

// Doi qua lai giua hon so va phan so
Phanso chuyen_honso_sang_phanso(Honso b);
Honso chuyen_phanso_sang_honso(Phanso a);

// Nhap / xuat hon so
istream& operator>>(istream& is, Honso& a);
ostream& operator<<(ostream& os, Honso a);

// Cac phep toan
Honso operator+(Honso a, Honso b);
Honso operator-(Honso a, Honso b);
Honso operator*(Honso a, Honso b);
Honso operator/(Honso a, Honso b);

// So sanh
bool operator==(Honso a, Honso b);
bool operator!=(Honso a, Honso b);

// Dung cho Solver: doi dau (-b) va so sanh voi 0 (a == 0)
Honso operator-(Honso b);
bool operator==(Honso a, int n);

#endif