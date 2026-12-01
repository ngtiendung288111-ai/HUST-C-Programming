#include <stdio.h>

#define MAXN 105

int main(void) {
    int m, n;
    if (scanf("%d %d", &m, &n) != 2) {
        return 0;
    }

    int a[MAXN][MAXN];
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            scanf("%d", &a[i][j]);
        }
    }

    int dp[MAXN][MAXN];

    // ? c?t cu?i cùng, di t?i dích luôn nên chi phí ch? là chính ô dó
    for (int i = 0; i < m; i++) {
        dp[i][n - 1] = a[i][n - 1];
    }

    // Tính lùi t? c?t áp chót (n - 2) v? c?t d?u tiên (0)
    for (int j = n - 2; j >= 0; j--) {
        for (int i = 0; i < m; i++) {
            // M?c d?nh ch?n di ngang sang ô cùng hàng (i, j + 1)
            int best_next = dp[i][j + 1];

            // N?u có th? di chéo lên trên (i - 1, j + 1)
            if (i - 1 >= 0 && dp[i - 1][j + 1] < best_next) {
                best_next = dp[i - 1][j + 1];
            }

            // N?u có th? di chéo xu?ng du?i (i + 1, j + 1)
            if (i + 1 < m && dp[i + 1][j + 1] < best_next) {
                best_next = dp[i + 1][j + 1];
            }

            dp[i][j] = a[i][j] + best_next;
        }
    }

    // Xu?t phát ? ô nào c?a c?t 0 cung du?c -> ch?n min ? c?t 0
    int ans = dp[0][0];
    for (int i = 1; i < m; i++) {
        if (dp[i][0] < ans) {
            ans = dp[i][0];
        }
    }

    printf("%d\n", ans);
    return 0;
}
