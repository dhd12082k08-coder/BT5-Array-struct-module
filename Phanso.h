#ifndef Phanso_h
#define Phanso_h
#include <iostream>
using namespace std;
typedef long long ll;

// Phan so: tu / mau (mau khac 0)
struct Phanso
{
	ll tu, mau;
};

// Rut gon toi gian va chuan hoa dau (mau luon duong)
void rutgon_phanso(Phanso& a);

// Nhap / xuat phan so
istream& operator>>(istream& is, Phanso& a);
ostream& operator<<(ostream& os, Phanso a);

// Cac phep toan
Phanso operator+(Phanso a, Phanso b);
Phanso operator-(Phanso a, Phanso b);
Phanso operator*(Phanso a, Phanso b);
Phanso operator/(Phanso a, Phanso b);

// So sanh
bool operator==(Phanso a, Phanso b);
bool operator!=(Phanso a, Phanso b);

// Dung cho Solver: doi dau (-b) va so sanh voi 0 (a == 0)
Phanso operator-(Phanso a);
bool operator==(Phanso a, int n);
#endif