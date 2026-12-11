#include "Matran.h"

Matran tao_ma_tran_con(Matran A, int dong, int cot)
{
    Matran B;
    B.n = A.n - 1;

    int h = 0;
    for (int i = 0; i < A.n; i++)
    {
        if (i == dong)
            continue;

        int c = 0;

        for (int j = 0; j < A.n; j++)
        {
            if (j == cot)
                continue;

            B.a[h][c] = A.a[i][j];
            c++;
        }
        h++;
    }
    return B;
}

double det(Matran A)
{
    double det_A = 0;
    switch (A.n)
    {
    case 1:
        det_A = A.a[0][0];
        break;
    case 2:
        det_A = A.a[0][0] * A.a[1][1] - A.a[0][1] * A.a[1][0];
        break;
    case 3:
        det_A = A.a[0][0] * (A.a[1][1] * A.a[2][2] - A.a[1][2] * A.a[2][1]) - A.a[0][1] * (A.a[1][0] * A.a[2][2] - A.a[1][2] * A.a[2][0]) + A.a[0][2] * (A.a[1][0] * A.a[2][1] - A.a[1][1] * A.a[2][0]);
        break;
    case 4:
        for (int j = 0; j < 4; j++)
        {
            Matran B = tao_ma_tran_con(A, 0, j);
            int dau = (j % 2 == 0) ? 1 : -1;
            det_A += dau * A.a[0][j] * det(B);
        }
        break;
    }
    return det_A;
}

double phan_bu_dai_so(Matran A, int i, int j)
{
    Matran B = tao_ma_tran_con(A, i, j);
    int dau = ((i + j) % 2 == 0) ? 1 : -1;
    return dau * det(B);
}

Matran ma_tran_nghich_dao(Matran A)
{
    Matran B;
    B.n = A.n;

    double det_A = det(A);
    if (fabs(det_A) < 1e-9)
    {
        B.n = 0;
        return B;
    }
    else if (A.n == 1)
    {
        B.a[0][0] = 1.0 / A.a[0][0];
    }
    else
    {
        for (int i = 0; i < A.n; i++)
        {
            for (int j = 0; j < A.n; j++)
            {
                B.a[i][j] = phan_bu_dai_so(A, j, i) / det_A;
            }
        }
    }
    return B;
}

Matran doi(Matran A)
{
    Matran C;
    C.n = A.n;
    for (int i = 0; i < A.n; i++)
    {
        for (int j = 0; j < A.n; j++)
        {
            C.a[i][j] = -1 * A.a[i][j];
        }
    }
    return C;
}

Matran tim_X_1(Matran A, Matran B)
{
    Matran X;
    X = ma_tran_nghich_dao(A) * doi(B);
    return X;
}

Matran tim_X_2(Matran A, Matran B, Matran C, Matran D)
{
    Matran X;
    X = ma_tran_nghich_dao(A - C) * (D - B);
    return X;
}
Matran operator/(Matran X, Matran Y)
{
    return ma_tran_nghich_dao(Y) * X;
}
