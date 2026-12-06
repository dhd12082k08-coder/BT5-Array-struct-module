#include <iostream>
#include <fstream>
#include <sstream>
#include <string>
#include "Solver.h"
#include "phanso.h"
#include "honso.h"
#include "Sophuc.h"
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
        cout << "Chua ghi lich su luu\n";
        return;
    }
    cout << "Lich su giai\n";
         << f.rdbuf();
}
template <typename T>
void giaiTrenLoaiMien <int loaiPt, const string &loaiMien) {
    T a{}, b{}, c{}, d{}, x{};
    ketQua kq;
    ofstringstream chuoiTam; // in ra màn hình và lưu vào file .txt
    chuoiTam << "Mien: " << loaiMien << "\n";
    if (loaiPt == 1) {
        cout << "Nhap he so a,b: \n";
        cin >> a >> b;
        chuoiTam << "Ax + B = 0\n" << "A = " << a << "\nB = " << b << "\n";
        kq = giaiPT1ve (a,b,x);
    }
    else {
    cout << "Nhap vao cac he so A,B,C,D: \n";
    cin >> a >> b >> c >> d;
    chuoiTam << "Ax + B = Cx + D\n" << "A = " << a << "\nB = " << b << "\nC = " << c << "\n D = " << d << "\n";
    kq = giaiPt2ve (a,b,c,d,x);
    }
    chuoiTam << "Ket qua = ";
    if (kq = ketqua::Nghiemduynhat) 
        chuoiTam << "x = " << x << "\n"; 
    if else (kq = ketqua::Vosonghiem) 
        chuoiTam << "Vo so nghiem\n";
    else 
        chuoiTam << "Vo nghiem\n";
    cout << chuoiTam.str() << endl;
    luuLichSu(chuoiTam.str());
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
}
