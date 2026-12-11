#include"phanso.h"
#include<cstdlib>
using namespace std;
typedef long long ll;
ll ucln(ll a, ll b) {
	if (b == 0)return a;
	return ucln(b, a % b);
}
void rutgon_phanso(phanso& a) {
	ll u = ucln(llabs(a.tu), llabs(a.mau));
	if (u == 0)return;
	a.tu /= u;
	a.mau /= u;
	if (a.mau < 0) {
		a.tu = -a.tu;
		a.mau = -a.mau;
	}
}
istream& operator>>(istream& is, phanso& a) {
	do {
		is >> a.tu >> a.mau;
	} while (is && a.mau == 0);
	rutgon_phanso(a);
	return is;
}
ostream& operator<<(ostream& os, phanso a) {
	rutgon_phanso(a);
	if (a.tu % a.mau != 0) {
		os << a.tu << "/" << a.mau;
	}
	else os << a.tu / a.mau;
	return os;
}
phanso operator-(phanso a, phanso b) {
	phanso hieu;
	hieu.tu = a.tu * b.mau - b.tu * a.mau;
	hieu.mau = a.mau * b.mau;
	rutgon_phanso(hieu);
	return hieu;
}
phanso operator+(phanso a, phanso b) {
	phanso tong;
	tong.tu = a.tu * b.mau + b.tu * a.mau;
	tong.mau = a.mau * b.mau;
	rutgon_phanso(tong);
	return tong;
}
phanso operator*(phanso a, phanso b) {
	phanso tich;
	tich.tu = a.tu * b.tu;
	tich.mau = a.mau * b.mau;
	rutgon_phanso(tich);
	return tich;
}
phanso operator/(phanso a, phanso b) {
	phanso thuong;
	if (b.tu == 0) {
		thuong.tu = 0;thuong.mau = 1;
	}
	else {
		thuong.tu = a.tu * b.mau;
		thuong.mau = a.mau * b.tu;
		rutgon_phanso(thuong);

	}return thuong;
}
bool operator==(phanso a, phanso b) {
	return a.tu * b.mau == a.mau * b.tu;
}
bool operator!=(phanso a, phanso b) {
	return !(a == b);
}
phanso operator-(phanso a) {
	a.tu = -a.tu;
	return a;
}
bool operator==(phanso a, int n) {
	rutgon_phanso(a);
	return a.tu == n * a.mau;
}