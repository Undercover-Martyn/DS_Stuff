#include <stdio.h>
#include <stdlib.h>
void createTrip(int r, int c, int mat[5][5], int sp[100][3])
{
    int k = 1;
    sp[0][0] = r;
    sp[0][1] = c;
    sp[0][2] = 0;
    for (int i = 0; i < r; i++)
        for (int j = 0; j < c; j++)
        {
            if (mat[i][j] != 0)
            {
                sp[k][0] = i;
                sp[k][1] = j;
                sp[k][2] = mat[i][j];
                sp[0][2]++;
                k++;
            }
        }
}
void simpleTranspose(int sp[100][3], int tra[100][3])
{
    int r = sp[0][0], c = sp[0][1], trip = sp[0][2], k = 1;
    tra[0][0] = c;
    tra[0][1] = r;
    tra[0][2] = trip;
    for (int col = 0; col < c; col++)
        for (int i = 1; i <= trip; i++)
        {
            if (sp[i][1] == col)
            {
                tra[k][0] = sp[i][1];
                tra[k][1] = sp[i][0];
                tra[k][2] = sp[i][2];
                k++;
            }
        }
}

void fasTrans(int sp[100][3], int tra[100][3])
{
    int r = sp[0][0], c = sp[0][1], trip = sp[0][2];
    tra[0][0] = c;
    tra[0][1] = r;
    tra[0][2] = trip;
    int *index = (int *)calloc(c + 1, sizeof(int));
    for (int i = 1; i <= trip; i++)
        index[sp[i][1] + 1]++;
    for (int i = 1; i <= c; i++)
        index[i] += index[i - 1];
    for (int i = 1; i <= trip; i++)
    {   
        int col = sp[i][1];
        int pos = index[col] + 1;
        tra[pos][0] = sp[i][1];
        tra[pos][1] = sp[i][0];
        tra[pos][2] = sp[i][2];
        index[col]++;
    }
}
void Mul(int A[100][3], int B[100][3], int prod[100][3])
{
    int tr[100][3], k = 1;
    prod[0][0] = A[0][0];
    prod[0][1] = B[0][1];
    prod[0][2] = 0;
    fasTrans(B, tr);
    for (int i = 1; i <= A[0][2]; i++)
        for (int j = 1; j <= tr[0][2]; j++)
        {
            if (A[i][1] == tr[j][1])
            {
                int row = A[i][0], col = tr[j][0], val = A[i][2] * tr[j][2], flag = 0;
                for (int p = 1; p < k; p++)
                {
                    if (prod[p][0] == row && prod[p][1] == col)
                    {
                        prod[p][2] += val;
                        flag = 1;
                        break;
                    }
                }
                if (!flag)
                {
                    prod[k][0] = row;
                    prod[k][1] = col;
                    prod[k][2] = val;
                    prod[0][2]++;
                    k++;
                }
            }
        }
}
void display(int mat[100][3])
{
    for (int i = 0; i <= mat[0][2]; i++)
        printf("%d %d %d\n", mat[i][0], mat[i][1], mat[i][2]);
}
void main()
{
    int r1 = 5, c1 = 5;
    int r2 = 5, c2 = 5;

    // Matrix A
    int matA[5][5] = {
        {0, 0, 3, 0, 0},
        {0, 0, 0, 0, 5},
        {0, 0, 0, 0, 0},
        {0, 2, 0, 0, 0},
        {0, 0, 0, 4, 0}};

    // Matrix B
    int matB[5][5] = {
        {0, 0, 0, 0, 2},
        {0, 0, 0, 3, 0},
        {1, 0, 0, 0, 0},
        {0, 0, 4, 0, 0},
        {0, 5, 0, 0, 0}};
    int A[100][3], B[100][3], prod[100][3];
    createTrip(r1, c1, matA, A);
    createTrip(r2, c2, matB, B);
    printf("Matrix A (Triplet):\n");
    display(A);
    printf("\nMatrix B (Triplet):\n");
    display(B);
    Mul(A, B, prod);
    printf("Product/n");
    display(prod);
}