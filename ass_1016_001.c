#include <stdio.h>

int main() {
    int n,i,a;

    printf("Enter the number of odd numbers to print: ");
    scanf("%d", &n);

    printf("The first %d odd numbers are: \n", n);

    a = 1;


    for (i= 1;i <= n;i++) {
        printf("%d ", a);

        a+= 2;
    }

    printf("\n");   

    return 0;
}
