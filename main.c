#include <stdio.h>

void sort_numbers(int **x, int **y, int **z)
{
    int *pom;

    if (**x < **y) { pom = *x; *x = *y; *y = pom; }
    if (**x < **z) { pom = *x; *x = *z; *z = pom; }
    if (**y < **z) { pom = *y; *y = *z; *z = pom; }
}

int main()
{
    int a, b, c;
    printf("Zadaj 3 cisla: ");
    scanf("%d %d %d", &a, &b, &c);

    int *p1 = &a;
    int *p2 = &b;
    int *p3 = &c;

    sort_numbers(&p1, &p2, &p3);

    printf("Od najvacsieho: %d %d %d\n", *p1, *p2, *p3);
    return 0;
}
