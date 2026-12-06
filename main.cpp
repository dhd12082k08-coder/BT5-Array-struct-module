#include <iostream>
#include <fstream>
#include <sstream>
#include <string>
#include "Solver.h"
#include "phanso.h"
#include "honso.h"
#include "sophuc.h"
#include "matran.h"
using namespace std;
const string File_lich_su = "lichsu.txt";
void luuLichSu(const string &noiDung) {
    oftream f(Lich_su,ios::app);
    if (f)
        f << noiDung << "\n";
    else
        cout << "Khong ghi duoc file lich su\n";
}
void xemLichSu() { 
    ifstream f(File_lich_su);
    if(!f) {
        cout << "Chua co lich su luu\n";
        return;
    }
    cout << "Lich su giai\n";
         << f.rdbuf();
}
int main()
{
    int loaiPt;
    // Chọn loại pt cần giải trước
    cout << "Chon loai phuong trinh can giai:";
    cout << "\n1. Phuong trinh bac nhat 1 ve: Ax + B = 0";
    cout << "\n2. Phuong trinh bac nhat 2 ve: Ax + B = Cx + D\n";
    cin >> loaiPt;
    // Đến chọn loại miền cho phương trình
    int loaiMien;
    cout << "Chon mien cho phuong trinh cua ban:";
    cout << "\n1.Mien phan so";
    cout << "\n2.Mien hon so";
    cout << "\n3.Mien so phuc";
    cout << "\n4.Mien so thuc";
    cout << "\n5.Mien Ma tran vuong cap \n";
    cin >> loaiMien;
    switch (loaiPt)
    {
    case 1:
        switch (loaiMien)
        {
        case 1: // Miền phân số
        {
            double a, b; // Đổi double thành Phanso khi hoàn thàn phần phân số.
            cout << "Nhap he so a va b";
            cin >> a >> b;
            ketQua kq = giaiPT1ve(a, b, x);
            cout << "Ket qua: ";
            if (kq == ketQua::Nghiemduynhat)
            {
                cout << "x = " << x;
            }
            else if (kq == ketQua::Vonghiem)
            {
                cout << "Vo nghiem";
            }
            else
            {
                cout << "Vo so nghiem";
            }
            cout << endl;
            break;
        }
        case 2: // Miền hỗn số
        {
        }
        }
    }
}
