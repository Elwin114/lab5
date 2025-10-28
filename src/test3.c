#include "../include/array_function.h"
#include <stdio.h>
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


int main(){
    int a[] = {1, 2, 4, 5, 6, 7};
    size_t size_a = sizeof a / sizeof a[0];
    int min, max;

    get_min_and_max_from_int_array(a, size_a, &min, &max);
    printf("max = %d min = %d\n", max, min);
    
    return 0;
}