#include <stdio.h>
#include <stdlib.h>

// 降序排序的比较函数（如果返回负数，a排在b前面）
int cmp(const void *a, const void *b) {
    long long val1 = *(long long*)a;
    long long val2 = *(long long*)b;
    if (val1 < val2) return 1;   // 降序：大的在前
    if (val1 > val2) return -1;
    return 0;
}

int main() {
    int n, q;
    scanf("%d %d", &n, &q);

    // 使用 long long 防止后续求前缀和时溢出
    long long s[n];
    for (int i = 0; i < n; i++) {
        scanf("%lld", &s[i]);
    }

    // 1. 使用 qsort 进行降序排序，时间复杂度 O(n log n)
    qsort(s, n, sizeof(long long), cmp);

    // 2. 预处理前缀和
    // pre[i] 表示前 i 个商品的价格总和 (1-based)
    long long pre[n + 1];
    pre[0] = 0;
    for (int i = 1; i <= n; i++) {
        pre[i] = pre[i - 1] + s[i - 1];
    }

    // 3. 处理查询，单次查询 O(1)
    for (int i = 0; i < q; i++) {
        int x, y;
        scanf("%d %d", &x, &y);
        
        // 前 x 大的商品下标是 0 到 x-1
        // 其中最便宜的 y 件下标是 (x-y) 到 (x-1)
        // 利用前缀和计算这段区间的和：
        long long sum = pre[x] - pre[x - y];
        
        printf("%lld\n", sum);
    }

    return 0;
}
