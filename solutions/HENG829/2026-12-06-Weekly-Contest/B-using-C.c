#include <stdio.h>

int main() {
    int n, k;
    scanf("%d %d", &n, &k);

    int s[n];
    for (int i = 0; i < n; i++) {
        scanf("%d", &s[i]);
    }

    int mubiao;
    for (int i = 0; i < k; i++) {
        int high = n - 1, low = 0, mid;
        scanf("%d", &mubiao);

        while (high >= low) {
            mid = (high + low) / 2;
            if (s[mid] > mubiao) {
                high = mid - 1;
            } else {
                low = mid + 1;
            }
        }

        // low 即满足 a_i <= x 的元素个数，也就是 1-based 最大下标
        printf("%d\n", low);
    }

    return 0;
}
