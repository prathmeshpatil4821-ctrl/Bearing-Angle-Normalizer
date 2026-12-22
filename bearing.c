#include <stdio.h>

int main(void) {
    long long angle;
    if (scanf("%lld", &angle) != 1 || angle < -1000000000LL || angle > 1000000000LL) {
        puts("Invalid angle");
        return 1;
    }
    int result = (int)(angle % 360);
    if (result < 0) result += 360;
    printf("Bearing: %d degrees\n", result);
    return 0;
}
