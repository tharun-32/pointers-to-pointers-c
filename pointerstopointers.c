#include <stdio.h>
int main(){
    int num = 42;
    int *p = &num;
    int **pp = &p;
    printf("%p\n", pp);
    printf("%p\n", *pp);
    printf("%d\n", **pp);
    return 0;
}
