#include <stdio.h>
#include <string.h>

#define MAX_N 100005
#define MAX_K 100005

char a[MAX_N][105];
int k[MAX_K];

int main() {
    int n = 0;
    char cmd[20], tu[105];
    int index = 0;

    
    while (scanf("%s", tu) == 1) {
        if (strcmp(tu, "###") == 0 || strcmp(tu, "*") == 0) {
            break;
        }
        strcpy(a[n], tu);
        n++;
    }

  
    while (scanf("%s%s", cmd, tu) == 2) {
        if (strcmp(cmd, "#####") == 0 || strcmp(cmd, "***") == 0) {
            break;
        }

        if (strcmp(cmd, "insert") == 0) {
            int tonTai = 0;
            for (int i = 0; i < n; i++) {
                if (strcmp(a[i], tu) == 0) {
                    tonTai = 1;
                    break; 
                }
            }
            if (tonTai != 1) {
                strcpy(a[n], tu);
                n++;
                k[index++] = 1;
            } else {
                k[index++] = 0;
            }
        } else if (strcmp(cmd, "find") == 0) {
            int timThay = 0;
            for (int i = 0; i < n; i++) {
                if (strcmp(a[i], tu) == 0) {
                    timThay = 1;
                    break;
                }
            }
            k[index++] = timThay;
        }
    }

    for (int i = 0; i < index; i++) {
        printf("%d\n", k[i]);
    }

    return 0;
}
