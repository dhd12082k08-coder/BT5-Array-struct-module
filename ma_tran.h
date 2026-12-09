#ifndef ma_tran_H
#define ma_tran_H

#include <iostream>
#include <cmath>

using namespace std;

struct ma_tran {
    int n;
    double a[4][4];

    ma_tran operator + (ma_tran B){
        ma_tran C;
        C.n = this -> n;
        for (int i = 0; i < n; i++){
            for (int j = 0; j < n; j++){
                C.a[i][j] = a[i][j] + B.a[i][j];
            }
        }
        return C;
    }

    ma_tran operator - (ma_tran B){
        ma_tran C;
        C.n = this -> n;
        for (int i = 0; i < n; i++){
            for (int j = 0; j < n; j++){
                C.a[i][j] = a[i][j] - B.a[i][j];
            }
        }
        return C;
    }

    ma_tran operator * (ma_tran B){
        ma_tran C;
        C.n = this -> n;
        for (int i = 0; i < n; i++){
            for (int j = 0; j < n; j++){
                C.a[i][j] = 0;
                for (int k = 0; k < n; k++){
                    C.a[i][j] += a[i][k] * B.a[k][j];
                }
            }
        }
        return C;
    }
    ma_tran operator-() const {            // đổi dấu
    ma_tran C; C.n = n;
    for (int i = 0; i < n; i++) for (int j = 0; j < n; j++) C.a[i][j] = -a[i][j];
    return C;
}
    bool operator==(int v) const {         // so sánh với 0
        for (int i = 0; i < n; i++) for (int j = 0; j < n; j++)
            if (fabs(a[i][j] - v) > 1e-9) return false;
        return true;
    }
};

inline istream& operator >> (istream &is, ma_tran &A){
    is >> A.n;
    for (int i = 0; i < A.n; i++){
        for (int j = 0; j < A.n; j++){
            is >> A.a[i][j];
        }
    }
    return is;
}

inline ostream& operator << (ostream &os, ma_tran A){
    for (int i = 0; i < A.n; i++){
        for (int j = 0; j < A.n; j++){
            os << A.a[i][j] << " ";
        }
        os << endl;
    }
    return os;
}

ma_tran tao_ma_tran_con (ma_tran A, int dong, int cot);
double det (ma_tran A);
double phan_bu_dai_so (ma_tran A, int i, int j);
ma_tran ma_tran_nghich_dao (ma_tran A);
ma_tran doi (ma_tran A);
ma_tran tim_X_1 (ma_tran A, ma_tran B);
ma_tran tim_X_2 (ma_tran A, ma_tran B, ma_tran C, ma_tran D);
ma_tran operator/ (ma_tran X,ma_tran Y);

#endif
