//represent the polynomial of a single variable using 1-D array and perform addition of two polynomials.
#include <stdio.h>
int main() {
    int n1, n2, i, j;
    printf("Enter the number of terms in the first polynomial: ");
    scanf("%d", &n1);
    printf("Enter the number of terms in the second polynomial: ");
    scanf("%d", &n2);
    int poly1[n1][2], poly2[n2][2], sum[n1 + n2][2];
    int k = 0;
    printf("Enter the coefficients and exponents of the first polynomial:\n");
    for (i = 0; i < n1; i++) {
        scanf("%d %d", &poly1[i][0], &poly1[i][1]);
    }
    printf("Enter the coefficients and exponents of the second polynomial:\n");
    for (i = 0; i < n2; i++) {
        scanf("%d %d", &poly2[i][0], &poly2[i][1]);
    }
    i = 0;
    j = 0;
    while (i < n1 && j < n2) {
        if (poly1[i][1] > poly2[j][1]) {
            sum[k][0] = poly1[i][0];
            sum[k][1] = poly1[i][1];
            i++;
        } else if (poly1[i][1] < poly2[j][1]) {
            sum[k][0] = poly2[j][0];
            sum[k][1] = poly2[j][1];
            j++;
        } else {
            sum[k][0] = poly1[i][0] + poly2[j][0];
            sum[k][1] = poly1[i][1];
            i++;
            j++;
        }
        k++;
    }

    while (i < n1) {
        sum[k][0] = poly1[i][0];
        sum[k][1] = poly1[i][1];
        i++;
        k++;
    }

    while (j < n2) {
        sum[k][0] = poly2[j][0];
        sum[k][1] = poly2[j][1];
        j++;
        k++;
    }

    printf("The sum of the two polynomials is:\n");
    for (i = 0; i < k; i++) {
        printf("%dx^%d ", sum[i][0], sum[i][1]);
        if (i < k - 1) {
            printf("+ ");
        }
    }
    printf("\n");

    return 0;
}