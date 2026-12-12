#include <iostream>
#include <fstream>
#include <sstream>
#include <string>
#include "Solver.h"
#include "Phanso.h"
#include "Honso.h"
#include "Sophuc.h"
#include "Matran.h"
using namespace std;
const string File_lich_su = "lichsu.txt";
void luuLichSu(const string &noiDung)
{
    ofstream f(File_lich_su, ios::app);
    if (f)
        f << noiDung << "\n";
    else
        cout << "Khong ghi duoc file lich su\n";
}
void xemLichSu()
{
    ifstream f(File_lich_su);
    if (!f)
    {
        cout << "Chua ghi lich su luu\n";
        return;
    }
    cout << "Lich su giai\n"
         << f.rdbuf();
}
inline bool nghiemKhongHopLe(const Matran &x) { return x.n == 0; } // khi ma_tran_nghich_dao trả về n = 0, các trường hợp khác luôn hợp lệ
template <typename T>
bool nghiemKhongHopLe(const T &) { return false; }
template <typename T>
void giaiTrenLoaiMien(int loaiPt, const string &loaiMien)
{
    T a{}, b{}, c{}, d{}, x{};
    ketQua kq;
    ostringstream chuoiTam; // dùng khi in ra màn hình và lưu vào file .txt
    chuoiTam << "Mien: " << loaiMien << "\n";
    if (loaiPt == 1)
    {
        cout << "Nhap he so a:\n";
        cin >> a;
        cout << "Nhap he so b:\n";
        cin >> b;
        chuoiTam << "Ax + B = 0\n"
                 << "A = " << a << "\nB = " << b << "\n";
        kq = giaiPT1ve(a, b, x);
    }
    else
    {
        cout << "Nhap vao cac he so A,B,C,D: \n";
        cout << "A = ";
        cin >> a;
        cout << "B = ";
        cin >> b;
        cout << "C = ";
        cin >> c;
        cout << "D = ";
        cin >> d;
        chuoiTam << "Ax + B = Cx + D\n"
                 << "A = " << a << "\nB = " << b << "\nC = " << c << "\n D = " << d << "\n";
        kq = giaiPt2ve(a, b, c, d, x);
    }
    chuoiTam << "Ket qua: ";
    if (kq == ketQua::Nghiemduynhat && nghiemKhongHopLe(x))
        chuoiTam << "Ma tran he so khong kha nghich (vo nghiem hoac vo so nghiem)\n";
    else if (kq == ketQua::Nghiemduynhat)
        chuoiTam << "x = " << x << "\n";
    else if (kq == ketQua::Vosonghiem)
        chuoiTam << "Vo so nghiem\n";
    else
        chuoiTam << "Vo nghiem\n";
    cout << chuoiTam.str() << endl;
    luuLichSu(chuoiTam.str());
}
int main()
{
    int chonHanhDong;
    do
    {
        cout << "\nMenu";
        cout << "\n1. Phuong trinh bac nhat 1 ve: Ax + B = 0";
        cout << "\n2. Phuong trinh bac nhat 2 ve: Ax + B = Cx + D";
        cout << "\n3. Xem lich su";
        cout << "\n0. Thoat";
        cout << "\nChon: ";
        if (!(cin >> chonHanhDong))
            break;
        if (chonHanhDong == 1 || chonHanhDong == 2)
        {
            int mien;
            cout << "Chon mien: \n";
            cout << "1. Phan so\n";
            cout << "2. Hon so\n";
            cout << "3. So phuc\n";
            cout << "4. So thuc\n";
            cout << "5. Ma tran vuong cap n\n";
            cout << "Chon: ";
            cin >> mien;
            switch (mien)
            {
            case 1:
                if (chonHanhDong == 1)
                    // Mẫu số là 0, vô nghiệm

                    giaiTrenLoaiMien<Phanso>(chonHanhDong, "Phan so");
                break;
            case 2:
                giaiTrenLoaiMien<Honso>(chonHanhDong, "Hon so");
                break;
            case 3:
                giaiTrenLoaiMien<Sophuc>(chonHanhDong, "So phuc");
                break;
            case 4:
                giaiTrenLoaiMien<double>(chonHanhDong, "So thuc");
                break;
            case 5:
                int n;
                cout << "Nhap cap n cua ma tran (1 <= n <= 4): ";
                cin >> n;
                if (n < 1 || n > 4)
                {
                    cout << "Cap n khong hop le. Vui long nhap lai.\n";
                    break;
                }
                giaiTrenLoaiMien<Matran>(chonHanhDong, "Ma tran vuong");
                break;
            default:
                cout << "Mien khong hop le \n";
            }
        }
        else if (chonHanhDong == 3)
            xemLichSu();
        else if (chonHanhDong != 0)
            cout << "Lua chon khong hop le";
    } while (chonHanhDong != 0);
    return 0;
}
