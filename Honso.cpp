#include "Honso.h"
using namespace std;

// Doi hon so sang phan so: a b/c -> (a*c + b)/c
Phanso chuyen_honso_sang_phanso(Honso b)
{
	Phanso a;
	if (b.pn >= 0)
	{
		a.tu = b.pn * b.mau + b.tu;
	}
	else
		a.tu = b.pn * b.mau - b.tu;
	a.mau = b.mau;
	rutgon_phanso(a);
	return a;
}
// Doi phan so sang hon so toi gian, vd 9/8 -> 1 1/8
Honso chuyen_phanso_sang_honso(Phanso b)
{
	rutgon_phanso(b);
	Honso a;
	if (b.tu < 0)
	{
		b.tu = -b.tu;
		a.pn = -b.tu / b.mau;
		a.tu = b.tu % b.mau;
		a.mau = b.mau;
		if (a.pn == 0)
			a.tu = -a.tu;
	}
	else
	{
		a.pn = b.tu / b.mau;
		a.tu = b.tu % b.mau;
		a.mau = b.mau;
	}
	return a;
}
// Nhap: phan nguyen, tu, mau (mau = 0 thi nhap lai)
istream& operator>>(istream& is, Honso& b)
{
	do
	{
		is >> b.pn >> b.tu >> b.mau;
	} while (is && b.mau == 0);
	return is;
}
// Xuat hon so dang toi gian, vd "1 1/2"
ostream& operator<<(ostream& os, Honso a)
{
	Honso b = chuyen_phanso_sang_honso(chuyen_honso_sang_phanso(a));
	if (b.tu == 0)
		os << b.pn;
	else if (b.pn == 0)
		os << b.tu << "/" << b.mau;
	else
		os << b.pn << " " << b.tu << "/" << b.mau;
	return os;
}
// + - * /: doi sang phan so de tinh roi doi lai hon so
Honso operator+(Honso a, Honso b)
{
	return chuyen_phanso_sang_honso(chuyen_honso_sang_phanso(a) + chuyen_honso_sang_phanso(b));
}
Honso operator-(Honso a, Honso b)
{
	return chuyen_phanso_sang_honso(chuyen_honso_sang_phanso(a) - chuyen_honso_sang_phanso(b));
}
Honso operator*(Honso a, Honso b)
{
	return chuyen_phanso_sang_honso(chuyen_honso_sang_phanso(a) * chuyen_honso_sang_phanso(b));
}
Honso operator/(Honso a, Honso b)
{
	return chuyen_phanso_sang_honso(chuyen_honso_sang_phanso(a) / chuyen_honso_sang_phanso(b));
}
// So sanh hai hon so
bool operator==(Honso a, Honso b)
{
	return chuyen_honso_sang_phanso(a) == chuyen_honso_sang_phanso(b);
}
bool operator!=(Honso a, Honso b)
{
	return !(a == b);
}
// Doi dau (cho -b trong Solver)
Honso operator-(Honso a)
{
	return chuyen_phanso_sang_honso(-chuyen_honso_sang_phanso(a));
}
// So sanh voi so nguyen (cho a == 0 trong Solver)
bool operator==(Honso a, int n)
{
	return chuyen_honso_sang_phanso(a) == n;
}