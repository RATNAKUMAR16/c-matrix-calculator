#ifndef MATRIX_H
#define MATRIX_H
#define MATRIX_MAX 8
typedef struct { int rows, cols; double v[MATRIX_MAX][MATRIX_MAX]; } Matrix;
int matrix_add(const Matrix *a, const Matrix *b, Matrix *out);
int matrix_transpose(const Matrix *a, Matrix *out);
int matrix_multiply(const Matrix *a, const Matrix *b, Matrix *out);
#endif
