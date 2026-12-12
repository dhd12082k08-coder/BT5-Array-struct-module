#include "Phanso.h"
#include <cstdlib>
using namespace std;
typedef long long ll;

// Tim uoc chung lon nhat (thuat toan Euclid)
ll ucln(ll a, ll b)
{
	if (b == 0)
		return a;
	return ucln(b, a % b);
}
// Rut gon phan so toi gian va chuan hoa dau (mau luon duong)
void rutgon_phanso(Phanso &a)
{
	ll u = ucln(llabs(a.tu), llabs(a.mau));
	if (u == 0)
		return;
	a.tu /= u;
	a.mau /= u;
	if (a.mau < 0)
	{
		a.tu = -a.tu;
		a.mau = -a.mau;
	}
}
// Nhap: tu, mau (mau = 0 thi nhap lai)
istream &operator>>(istream &is, Phanso &a)
{
	do
	{
		is >> a.tu >> a.mau;
		if (is && a.mau == 0)
			cout << "Mau so khong duoc bang 0. Nhap lai tu va mau: ";
	} while (is && a.mau == 0);
	if (is)
		rutgon_phanso(a);
	return is;
}
// Xuat phan so, neu chia het thi in so nguyen (vd 4/2 -> 2)
ostream &operator<<(ostream &os, Phanso a)
{
	rutgon_phanso(a);
	if (a.tu % a.mau != 0)
	{
		os << a.tu << "/" << a.mau;
	}
	else
		os << a.tu / a.mau;
	return os;
}
// Tru hai phan so: a/b - c/d = (ad - bc)/bd
Phanso operator-(Phanso a, Phanso b)
{
	Phanso hieu;
	hieu.tu = a.tu * b.mau - b.tu * a.mau;
	hieu.mau = a.mau * b.mau;
	rutgon_phanso(hieu);
	return hieu;
}
// Cong hai phan so: a/b + c/d = (ad + bc)/bd
Phanso operator+(Phanso a, Phanso b)
{
	Phanso tong;
	tong.tu = a.tu * b.mau + b.tu * a.mau;
	tong.mau = a.mau * b.mau;
	rutgon_phanso(tong);
	return tong;
}
// Nhan hai phan so: tu nhan tu, mau nhan mau
Phanso operator*(Phanso a, Phanso b)
{
	Phanso tich;
	tich.tu = a.tu * b.tu;
	tich.mau = a.mau * b.mau;
	rutgon_phanso(tich);
	return tich;
}
// Chia hai phan so: nhan voi nghich dao (chia cho 0 thi tra ve 0)
Phanso operator/(Phanso a, Phanso b)
{
	Phanso thuong;
	if (b.tu == 0)
	{
		thuong.tu = 0;
		thuong.mau = 1;
	}
	else
	{
		thuong.tu = a.tu * b.mau;
		thuong.mau = a.mau * b.tu;
		rutgon_phanso(thuong);
	}
	return thuong;
}
// So sanh bang nhan cheo: a/b == c/d <=> ad == bc
bool operator==(Phanso a, Phanso b)
{
	return a.tu * b.mau == a.mau * b.tu;
}
bool operator!=(Phanso a, Phanso b)
{
	return !(a == b);
}
// Doi dau (cho -b trong Solver)
Phanso operator-(Phanso a)
{
	a.tu = -a.tu;
	return a;
}
// So sanh voi so nguyen (cho a == 0 trong Solver)
bool operator==(Phanso a, int n)
{
	rutgon_phanso(a);
	return a.tu == n * a.mau;
}