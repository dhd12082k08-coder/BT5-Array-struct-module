#ifndef phanso_h
#define phanso_h
#include<iostream>
using namespace std;
typedef long long ll;
struct phanso {
	ll tu, mau;
};
void rutgon_phanso(phanso& a);

istream& operator>>(istream& is, phanso& a);
ostream& operator<<(ostream& os, phanso a);

phanso operator+(phanso a, phanso b);
phanso operator-(phanso a, phanso b);
phanso operator*(phanso a, phanso b);
phanso operator/(phanso a, phanso b);

bool operator==(phanso a, phanso b);
bool operator!=(phanso a, phanso b);
phanso operator-(phanso a);
bool operator==(phanso a, int n);
#endif