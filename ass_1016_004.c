#include <stdio.h>
#include <string.h> // Required for strcmp()

int main() {
    char str1[] = "hello";
    char str2[] = "hello";
    char str3[] = "world";

    if (strcmp(str1, str2) == 0) {
        printf("str1 and str2 are equal.\n");
    } else {
        printf("str1 and str2 are not equal.\n");
    }

    if (strcmp(str1, str3) == 0) {
        printf("str1 and str3 are equal.\n");
    } else {
        printf("str1 and str3 are not equal.\n");
    }

    int comparison_result = strcmp(str1, str3);
    if (comparison_result < 0) {
        printf("str1 comes before str3 alphabetically.\n");
    } else if (comparison_result > 0) {
        printf("str1 comes after str3 alphabetically.\n");
    }

    return 0;
}
