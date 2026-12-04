#include"honso.h"
using namespace std;

phanso chuyen_honso_sang_phan_so(honso b) {
	phanso a;
	if (b.pn >= 0) {
		a.tu = b.pn * b.mau + b.tu;
	}
	else a.tu = b.pn * b.mau - b.tu;
	a.mau = b.mau;
	rutgon_phanso(a);
	return a;
}
honso chuyen_phanso_sang_honso(phanso b) {
	rutgon_phanso(b);
	honso a;
	if (b.tu <0) {
		b.tu = -b.tu;
		a.pn = -b.tu / b.mau;
		a.tu = b.tu % b.mau;
		a.mau = b.mau;
		if (a.pn == 0)a.tu = -a.tu;
	}
	else {
		a.pn = b.tu / b.mau;
		a.tu = b.tu % b.mau;
		a.mau = b.mau;
	}
	return a;
}
istream& operator>>(istream& is, honso& b) {
	do { is >> b.pn >> b.tu >> b.mau; } while (is && b.mau == 0);
	return is;
}
ostream& operator<<(ostream& os, honso& b) {
	honso b = chuyen_phanso_sang_honso(chuyen_honso_sang_phan_so(b));
	if (b.tu == 0)os << b.pn;
	else if (b.pn == 0)os << b.tu << "/" << b.mau;
	else os << b.pn << " " << b.tu << "/" << b.mau;
	return os;
}
honso operator+(honso a, honso b) {
	return chuyen_phanso_sang_honso(chuyen_honso_sang_phan_so(a) + chuyen_honso_sang_phan_so(b));
}
honso operator-(honso a, honso b) {
	return chuyen_phanso_sang_honso(chuyen_honso_sang_phan_so(a) - chuyen_honso_sang_phan_so(b));
}
honso operator*(honso a, honso b) {
	return chuyen_phanso_sang_honso(chuyen_honso_sang_phan_so(a) * chuyen_honso_sang_phan_so(b));
}
honso operator/(honso a, honso b) {
	return chuyen_phanso_sang_honso(chuyen_honso_sang_phan_so(a) / chuyen_honso_sang_phan_so(b));
}
bool operator==(honso a, honso b) {
	return chuyen_honso_sang_phan_so(a) == chuyen_honso_sang_phan_so(b);
}
bool operator!=(honso a, honso b) {
	return !(a == b);
}
honso operator-(honso a) {
	return chuyen_phanso_sang_honso(-chuyen_honso_sang_phan_so(a));
}
bool operator==(honso a, int n) {
	return chuyen_honso_sang_phan_so(a) == n;
}