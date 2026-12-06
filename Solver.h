#pragma once
#include "Tienichsothuc.h"
enum class ketQua // Ở đây dùng enum class vì mỗi pt chỉ được 1 trong 3 trường hợp bên dưới
{
    Nghiemduynhat,
    Vonghiem,
    Vosonghiem
};
template <typename T>
ketQua giaiPT1ve(T a, T b, T &x) // Hàm giải pt bậc nhất một ẩn và 1 vế Ax + B = 0.
{
    if (a == 0)
    {
        if (b == 0)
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
ketQua giaiT2ve(T a, T b, T c, T d, T &x1) // Hàm giải pt bậc nhất 2 vế Ax + B = Cx + D
{
    if (a - c == 0)
        if (b - d == 0)
            return ketQua::Vosonghiem;
        else
            return ketQua::Vonghiem;
    else
    {
        x1 = (d - b) / (a - c);
        return ketQua::Nghiemduynhat;
    }
}
