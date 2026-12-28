/**
 * 注意，不能使用k1+k2-repeat这种方式计算非零项。因为可能会出现系数抵消的情况
 */
#include <iostream>

const int maxn = 1010;
double arr[maxn] = {0};

int main()
{
    int k;
    scanf("%d", &k);

    int exp;
    double cof;
    for(int i = 0; i < k; i++) {
        scanf("%d %lf", &exp, &cof);
        arr[exp] += cof;
    }

    scanf("%d", &k);
    for(int i = 0; i < k; i++) {
        scanf("%d %lf", &exp, &cof);
        arr[exp] += cof;
    }

    int count = 0;
    for(int i = 0;  i < maxn; i++) {
        if(arr[i] != 0) count++;
    }
    printf("%d", count);
    for(int i = maxn; i >= 0; i--) {
        if(arr[i] != 0) {
            printf(" %d %.1f", i, arr[i]);
        }
    }

    return 0;
}