#include "../src/matrix.h"
#include <assert.h>
int main(void) {
    Matrix a={.rows=2,.cols=2,.v={{1,2},{3,4}}}, b={.rows=2,.cols=2,.v={{5,6},{7,8}}}, out={0};
    assert(matrix_add(&a,&b,&out) && out.v[1][1]==12);
    assert(matrix_multiply(&a,&b,&out) && out.v[0][0]==19 && out.v[1][1]==50);
    assert(matrix_transpose(&a,&out) && out.v[0][1]==3);
    b.rows=1; assert(!matrix_add(&a,&b,&out));
    return 0;
}
