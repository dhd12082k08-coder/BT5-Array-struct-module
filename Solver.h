#pragma once
#include <cmath>
const double Epsilon = 1e-9; 
inline bool laKhong(double v) { return std::fabs(v) < Epsilon; } //so sánh khi có sai số
template <typename T>
bool laKhong(const T &v) {return v == 0;} // để dùng chung cho mọi kiểu không phải 
enum class ketQua // Ở đây dùng enum class vì mỗi pt chỉ được 1 trong 3 trường hợp bên dưới
{
    Nghiemduynhat,
    Vonghiem,
    Vosonghiem
};
template <typename T>
ketQua giaiPT1ve(T a, T b, T &x) // Hàm giải pt bậc nhất một ẩn và 1 vế Ax + B = 0.
{
    if (laKhong(a))
    {
        if (laKhong(b))
            return ketQua::Vosonghiem;
        else
            return ketQua::Vonghiem;
    }
    else
    {
        x = -b / a;
        return ketQua::Nghiemduynhat;
    }
}
template <typename T>
ketQua giaiPt2ve(T a, T b, T c, T d, T &x1) // Hàm giải pt bậc nhất 2 vế Ax + B = Cx + D
{
    if (laKhong(a - c))
        if (laKhong(b - d))
            return ketQua::Vosonghiem;
        else
            return ketQua::Vonghiem;
    else
    {
        x1 = (d - b) / (a - c);
        return ketQua::Nghiemduynhat;
    }
}
