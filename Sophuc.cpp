#include "Sophuc.h"
#include <iostream>
#include <cmath>
#include <stdexcept>
#include <istream>
#include <ostream>
Sophuc::Sophuc(double thuc, double ao) : thuc(thuc), ao(ao) {} // khai bao thuc, ao
// - Số Phức vì nghiệm ở solver.h là x = -b/a
Sophuc Sophuc::operator-() const
{
    return Sophuc(-thuc, -ao);
}
// Tính tổng
Sophuc Sophuc::operator+(const Sophuc &So2) const
{
    return Sophuc(thuc + So2.thuc, ao + So2.ao);
}
// Tính hiệu
Sophuc Sophuc::operator-(const Sophuc &So2) const
{
    return Sophuc(thuc - So2.thuc, ao - So2.ao);
}
// Tính tích
Sophuc Sophuc::operator*(const Sophuc &So2) const
{
    return Sophuc(thuc * So2.thuc - ao * So2.ao, thuc * So2.ao + ao * So2.thuc);
}

// Tính thương
Sophuc Sophuc::operator/(const Sophuc &So2) const
{
    double mau = So2.thuc * So2.thuc + So2.ao * So2.ao;
    if (mau < 1e-9)
    {
        throw std::invalid_argument("Mẫu số quá nhỏ"); // throw báo lỗi bằng ngoại lệ vì còn các trường hợp vô nghiệm.
    }
    return Sophuc((thuc * So2.thuc + ao * So2.ao) / mau, (ao * So2.thuc - thuc * So2.ao) / mau);
}
// Xử lý sai số thực Epsilon
bool Sophuc::operator==(const Sophuc &So2) const
{
    return (abs(thuc - So2.thuc) < 1e-9 && abs(ao - So2.ao) < 1e-9);
}
// Định nghĩa toán tử nhập vào, dùng istream là kiểu dữ liệu luồng nhập để nếu có sử dụng kết quả từ một phép tính khác được lưu trong .txt.
std::istream &operator>>(std::istream &in, Sophuc &z)
{
    in >> z.thuc >> z.ao;
    return in;
}
// Định nghĩa toán tử xuất ra, dùng ostream để xuất ra
std::ostream &operator<<(std::ostream &out, const Sophuc &z)
{
    out << z.thuc;
    if (z.ao >= 0)
    {
        out << " + " << z.ao << "i";
    }
    else
    {
        out << " - " << -z.ao << "i"; // In ra kết quả đẹp hơn
    }
    return out;
}