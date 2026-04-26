#include <stdio.h>

void inplace_swap(int *x, int *y){
    *y = *x ^ *y;
    *x = *x ^ *y;
    *y = *x ^ *y;
}

void reverse_array(int a[], int size){
    int first, last;
    for(first = 0, last = size - 1; first <  last; first++, last--)
        inplace_swap(&a[first], &a[last]);
}

void test_even(){
      int a[10] = {2,3,6,7,20,18,38,99,29, 1};
    printf("original: ");
    for(int i = 0; i < 10; i++)
        printf(" %d, ",a[i]);
    reverse_array(a, 10);
    printf("\nreversed: ");
    for(int i = 0; i < 10; i++)
        printf(" %d, ",a[i]);
    printf("\n");
}

void test_odd(){
      int a[9] = {1,2,3,4,5,6,7,8,9};
    printf("original: ");
    for(int i = 0; i < 9; i++)
        printf(" %d, ",a[i]);
    reverse_array(a, 9);
    printf("\nreversed: ");
    for(int i = 0; i < 9; i++)
        printf(" %d, ",a[i]);
    printf("\n");
}

int main(){
    test_even();
    test_odd();
    return 0;
}