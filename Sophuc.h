#pragma once
#include <iostream>
#include <istream>
#include <ostream>
using namespace std;
struct Sophuc
{
    double thuc;
    double ao;
    // Tham số mặc định
    Sophuc(double thuc = 0.0, double ao = 0.0);
    // - Số Phức vì nghiệm ở solver.h là x = -b/a
    Sophuc operator-() const;
    // Tính tổng
    Sophuc operator+(const Sophuc &So2);
    // Tính hiệu
    Sophuc operator-(const Sophuc &So2);
    // Tính tích
    Sophuc operator*(const Sophuc &So2);
    // Tính thương
    Sophuc operator/(const Sophuc &So2);
    // Xử lý sai số thực Epsilon
    bool operator==(const Sophuc &So2);
};
inline istream &operator>>(istream &in, Sophuc &z);
inline ostream &operator<<(ostream &out, const Sophuc &z);
