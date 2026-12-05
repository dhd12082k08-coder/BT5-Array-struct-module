#pragma once
#include <iostream>
#include <istream>
#include <ostream>
struct Sophuc
{
    double thuc;
    double ao;
    // Tham số mặc định
    Sophuc(double thuc = 0.0, double ao = 0.0);
    // - Số Phức vì nghiệm ở solver.h là x = -b/a
    Sophuc operator-() const;
    // Tính tổng
    Sophuc operator+(const Sophuc &So2) const;
    // Tính hiệu
    Sophuc operator-(const Sophuc &So2) const;
    // Tính tích
    Sophuc operator*(const Sophuc &So2) const;
    // Tính thương
    Sophuc operator/(const Sophuc &So2) const;
    // Xử lý sai số thực Epsilon
    bool operator==(const Sophuc &So2) const;
};
std::istream &operator>>(std::istream &in, Sophuc &z);
std::ostream &operator<<(std::ostream &out, const Sophuc &z);
