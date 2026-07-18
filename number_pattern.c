#include <stdio.h>

int main() {
    for (int l = 7; l > 0; l--) {
        for (int i = 1; i < 7; i++) {
            if (i >= l) {
                printf(" ");
            } else {
                printf("%d", i);
            }
        }
        for (int k = 7; k > 0; k--) {
            if (k >= l) {
              printf(" ");
            } else  {
                printf("%d", k);
            }
        }
        printf("\n");
    }
    return 0;
}
