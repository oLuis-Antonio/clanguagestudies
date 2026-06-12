#include <stdio.h>

void main() {
    int fahr, celsius;

    int start, end, i;

    start = 0;
    end = 300;
    i = 20;

    fahr = start;

    while (fahr <= end ) {
        celsius = 5 * (fahr - 32) / 9;
        printf("%d\t%d\n", fahr, celsius);
        fahr = fahr + i;

    };
};