#include "../include/array_function.h"
#include <stdio.h>
void join_int_arrays(int *src1, size_t size_src1, int *src2, size_t size_src2, int *dest) {
    for (int i=0;i<size_src1;i++){
        dest[i]=src1[i];
    }
    for (int i=0;i<size_src2;i++){
        dest[size_src1+i]=src2[i];
    }
}
int main(){
    int a[]={1,2,8,5,6,7};
    int b[]={87,90,21};
    size_t size_a = sizeof a/sizeof a[0];
    size_t size_b = sizeof b/sizeof b[0];
    int dest [size_a+size_b];
    join_int_arrays(a,size_a,b,size_b,dest);
    for (int i=0;i<size_a+size_b; i++){
        printf("%d\n",dest[i]);
    }
}