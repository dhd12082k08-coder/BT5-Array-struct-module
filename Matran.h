#ifndef Matran_H
#define Matran_H

#include <iostream>
#include <cmath>

using namespace std;

struct Matran
{
    int n;
    double a[4][4];

    Matran operator+(Matran B)
    {
        Matran C;
        C.n = this->n;
        for (int i = 0; i < n; i++)
        {
            for (int j = 0; j < n; j++)
            {
                C.a[i][j] = a[i][j] + B.a[i][j];
            }
        }
        return C;
    }

    Matran operator-(Matran B)
    {
        Matran C;
        C.n = this->n;
        for (int i = 0; i < n; i++)
        {
            for (int j = 0; j < n; j++)
            {
                C.a[i][j] = a[i][j] - B.a[i][j];
            }
        }
        return C;
    }

    Matran operator*(Matran B)
    {
        Matran C;
        C.n = this->n;
        for (int i = 0; i < n; i++)
        {
            for (int j = 0; j < n; j++)
            {
                C.a[i][j] = 0;
                for (int k = 0; k < n; k++)
                {
                    C.a[i][j] += a[i][k] * B.a[k][j];
                }
            }
        }
        return C;
    }
    Matran operator-() const
    { // đổi dấu
        Matran C;
        C.n = n;
        for (int i = 0; i < n; i++)
            for (int j = 0; j < n; j++)
                C.a[i][j] = -a[i][j];
        return C;
    }
    bool operator==(int v) const
    { // so sánh với 0
        for (int i = 0; i < n; i++)
            for (int j = 0; j < n; j++)
                if (fabs(a[i][j] - v) > 1e-9)
                    return false;
        return true;
    }
};

inline istream &operator>>(istream &is, Matran &A)
{
    is >> A.n;
    for (int i = 0; i < A.n; i++)
    {
        for (int j = 0; j < A.n; j++)
        {
            is >> A.a[i][j];
        }
    }
    return is;
}

inline ostream &operator<<(ostream &os, Matran A)
{
    for (int i = 0; i < A.n; i++)
    {
        for (int j = 0; j < A.n; j++)
        {
            os << A.a[i][j] << " ";
        }
        os << endl;
    }
    return os;
}

Matran tao_ma_tran_con(Matran A, int dong, int cot);
double det(Matran A);
double phan_bu_dai_so(Matran A, int i, int j);
Matran ma_tran_nghich_dao(Matran A);
Matran doi(Matran A);
Matran tim_X_1(Matran A, Matran B);
Matran tim_X_2(Matran A, Matran B, Matran C, Matran D);
Matran operator/(Matran X, Matran Y);

#endif
