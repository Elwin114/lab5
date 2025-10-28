#include "../include/array_function.h"

void join_int_arrays(int *src1, size_t size_src1, int *src2, size_t size_src2, int *dest) {
    for (int i=0;i<size_src1;i++){
        dest[i]=src1[i];
    }
    for (int i=0;i<size_src2;i++){
        dest[size_src1+i]=src2[i];
    }
}

void join_and_sort_int_arrays(int* src1, size_t size_src1, int* src2, size_t size_src2, int* dest) {
    for (int i = 0;i<size_src1-1;i++){
        for (int j=0;j<size_src1-i-1;j++){
            if (src1[j]>src1[j+1]){
                int t = src1[j];
                src1[j]=src1[j+1];
                src1[j+1]=t;
            }

        }
    }
    for (int i = 0;i<size_src2-1;i++){
        for (int j=0;j<size_src2-i-1;j++){
            if (src2[j]>src2[j+1]){
                int t = src2[j];
                src2[j]=src2[j+1];
                src2[j+1]=t;
            }

        }
    }
    for (int i=0;i<size_src1;i++){
        dest[i]=src1[i];
    }
    for (int i=0;i<size_src2;i++){
        dest[size_src1+i]=src2[i];
    }
    for (int i = 0;i<size_src2+size_src1-1;i++){
        for (int j=0;j<size_src2+size_src1-i-1;j++){
            if (dest[j]>dest[j+1]){
                int t = dest[j];
                dest[j]=dest[j+1];
                dest[j+1]=t;
            }

        }
    }
}

void get_min_and_max_from_int_array(int* src, size_t size, int* min, int* max) {
    for (int i = 0;i<size-1;i++){
        for (int j=0;j<size-i-1;j++){
            if (src[j]>src[j+1]){
                int t = src[j];
                src[j]=src[j+1];
                src[j+1]=t;
            }

        }
    }
    *min=src[0];
    *max=src[size-1];
}

