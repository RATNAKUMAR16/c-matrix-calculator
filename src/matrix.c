#include "matrix.h"
static int valid(const Matrix *m) { return m && m->rows > 0 && m->rows <= MATRIX_MAX && m->cols > 0 && m->cols <= MATRIX_MAX; }
int matrix_add(const Matrix *a, const Matrix *b, Matrix *out) {
    if (!valid(a) || !valid(b) || !out || a->rows != b->rows || a->cols != b->cols) return 0;
    Matrix temp = {.rows = a->rows, .cols = a->cols};
    for (int i=0;i<a->rows;++i) for (int j=0;j<a->cols;++j) temp.v[i][j]=a->v[i][j]+b->v[i][j];
    *out=temp; return 1;
}
int matrix_transpose(const Matrix *a, Matrix *out) {
    if (!valid(a) || !out) return 0;
    Matrix temp = {.rows = a->cols, .cols = a->rows};
    for (int i=0;i<a->rows;++i) for (int j=0;j<a->cols;++j) temp.v[j][i]=a->v[i][j];
    *out=temp; return 1;
}
int matrix_multiply(const Matrix *a, const Matrix *b, Matrix *out) {
    if (!valid(a) || !valid(b) || !out || a->cols != b->rows) return 0;
    Matrix temp = {.rows = a->rows, .cols = b->cols};
    for (int i=0;i<a->rows;++i) for (int j=0;j<b->cols;++j) for (int k=0;k<a->cols;++k) temp.v[i][j]+=a->v[i][k]*b->v[k][j];
    *out=temp; return 1;
}
