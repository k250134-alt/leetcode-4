#include <stdio.h>

int climbStairs(int n) {
    if (n <= 2)
        return n;

    return climbStairs(n - 1) + climbStairs(n - 2);
}

int main() {
    int n;
    printf("Enter n: ");
    scanf("%d", &n);

    printf("Number of ways: %d\n", climbStairs(n));

    return 0;
}

