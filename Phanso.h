#ifndef Phanso_h
#define Phanso_h
#include <iostream>
using namespace std;
typedef long long ll;
struct Phanso
{
	ll tu, mau;
};
void rutgon_phanso(Phanso &a);

istream &operator>>(istream &is, Phanso &a);
ostream &operator<<(ostream &os, Phanso a);

Phanso operator+(Phanso a, Phanso b);
Phanso operator-(Phanso a, Phanso b);
Phanso operator*(Phanso a, Phanso b);
Phanso operator/(Phanso a, Phanso b);

bool operator==(Phanso a, Phanso b);
bool operator!=(Phanso a, Phanso b);
Phanso operator-(Phanso a);
bool operator==(Phanso a, int n);
#endif
