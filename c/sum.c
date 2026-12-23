#include <stdio.h>
#include <stdlib.h>

int main(void) {
    int n = 1000;
    float *p = malloc(n * sizeof(*p));
    if (p == NULL) {
        fprintf(stderr, "malloc failed\n");
        return 1;
    }

    for (int i = 0; i < n; i++) {
        p[i] = i + 1;
    }

    float sum = 0;
    for (int i = 0; i < n; i++) {
        sum += p[i];
    }

    printf("%.1f\n", sum);

    free(p);
    return 0;
}