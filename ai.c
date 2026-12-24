
#include <stdio.h>
#include <string.h>

#define SIZE 10
#define EMPTY -1
#define DELETED -2

int main(void)
{
    int table[SIZE];

    for (int i = 0; i < SIZE; i++) {
        table[i] = EMPTY;
    }

    int q;
    if (scanf("%d", &q) != 1) return 0;

    char cmd[10];
    int x;

    for (int i = 0; i < q; i++) {
        scanf("%s %d", cmd, &x);

        int h = x % SIZE;

        if (strcmp(cmd, "insert") == 0) {
            int deleted_pos = -1;

            for (int j = 0; j < SIZE; j++) {
                int pos = (h + j) % SIZE;

                if (table[pos] == x) {
                    break;
                }

                if (table[pos] == DELETED && deleted_pos == -1) {
                    deleted_pos = pos;
                }

                if (table[pos] == EMPTY) {
                    if (deleted_pos != -1) {
                        table[deleted_pos] = x;
                    } else {
                        table[pos] = x;
                    }
                    break;
                }

                if (j == SIZE - 1 && deleted_pos != -1) {
                    table[deleted_pos] = x;
                }
            }
        }
        else if (strcmp(cmd, "delete") == 0) {
            for (int j = 0; j < SIZE; j++) {
                int pos = (h + j) % SIZE;

                if (table[pos] == EMPTY) {
                    break;
                }

                if (table[pos] == x) {
                    table[pos] = DELETED;
                    break;
                }
            }
        }
        else if (strcmp(cmd, "find") == 0) {
            int found = 0;

            for (int j = 0; j < SIZE; j++) {
                int pos = (h + j) % SIZE;

                if (table[pos] == EMPTY) {
                    break;
                }

                if (table[pos] == x) {
                    found = 1;
                    break;
                }
            }

            if (found) {
                printf("FOUND\n");
            } else {
                printf("NOT_FOUND\n");
            }
        }
    }

    return 0;
}
