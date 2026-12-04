#include "Sophuc.h"
#include <iostream>
#include <cmath>
#include <stdexcept>
#include <istream>
#include <ostream>
using namespace std;
struct Sophuc
{
    double thuc;
    double ao;
    // Tham số mặc định
    Sophuc(double thuc = 0.0, double ao = 0.0) : thuc(thuc), ao(ao) {}
    // - Số Phức vì nghiệm ở solver.h là x = -b/a
    Sophuc operator-() const
    {
        return Sophuc(-thuc, -ao);
    }
    // Tính tổng
    Sophuc operator+(const Sophuc &So2) const
    {
        return (thuc + So2.thuc, ao + So2.ao);
    }
    // Tính hiệu
    Sophuc operator-(const Sophuc &So2) const
    {
        return (thuc - So2.thuc, ao - So2.ao);
    }
    // Tính tích
    Sophuc operator*(const Sophuc &So2) const
    {
        return (thuc * So2.thuc - ao * So2.ao, thuc * So2.ao + ao * So2.thuc);
    }

    // Tính thương
    Sophuc operator/(const Sophuc &So2) const
    {
        double mau = So2.thuc * So2.thuc + So2.ao * So2.ao;
        if (mau < 1e-9)
        {
            throw std::invalid_argument("Mẫu số quá nhỏ"); // Lỗi số không chia được cho 0
        }
        return Sophuc((thuc * So2.thuc + ao * So2.ao) / mau, (ao * So2.thuc - thuc * So2.ao) / mau);
    }
    // Xử lý sai số thực Epsilon
    bool operator==(const Sophuc &So2) const
    {
        return (abs(thuc - So2.thuc) < 1e-9 && abs(ao - So2.ao) < 1e-9);
    }
};
// Định nghĩa toán tử nhập vào, dùng istream là kiểu dữ liệu luồng nhập để nếu có sử dụng kết quả từ một phép tính khác được lưu trong .txt.
inline istream &operator>>(istream &in, Sophuc &z)
{
    in >> z.thuc >> z.ao;
    return in;
}
// Định nghĩa toán tử xuất ra, dùng ostream để xuất ra
inline ostream &operator<<(ostream &out, const Sophuc &z)
{
    out << z.thuc << " + " << z.ao << "i";
    return out;
}