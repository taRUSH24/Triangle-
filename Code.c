#include <stdio.h>

void classify_triangle(int a, int b, int c) {
    // Check if the sides form a valid triangle
    if (a + b > c && a + c > b && b + c > a) {
        if (a == b && b == c) {
            printf("Equilateral\n");
        } else if (a == b || b == c || a == c) {
            printf("Isosceles\n");
        } else {
            printf("Scalene\n");
        }
    } else {
        printf("Invalid triangle\n");
    }
}

int main() {
    int a, b, c;
    printf("Enter side lengths (a, b, c): ");
    scanf("%d %d %d", &a, &b, &c);
    classify_triangle(a, b, c);
    return 0;
}
