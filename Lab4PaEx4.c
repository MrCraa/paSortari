#include <stdio.h>
#include <stdbool.h>
#include <string.h>

struct Alergator {
    char nume[50];
    float timp;
};

void sortare(struct Alergator v[], int n) {
    int i, j;
    struct Alergator x;
    for (i = 0; i < n - 1; i++) {
        for (j = 0; j < n - i - 1; j++) {
            if (v[j].timp > v[j + 1].timp) {
                x = v[j];
                v[j] = v[j + 1];
                v[j + 1] = x;
            }
        }
    }
}

int main() {
    struct Alergator l[10] = {
        {"George", 10.22},
        {"Ana", 8.75},
        {"Ionut", 9.12},
        {"Elena", 8.90},
        {"Cristi", 11.05},
        {"Maria", 9.50},
        {"Andrei", 10.10},
        {"Vicu", 8.82},
        {"Sonia", 12.30},
        {"Matei", 9.95}
    };

    int n = 10;

    sortare(l, n);

    printf("Clasament:\n");
    
    for (int i = 0; i < n; i++) {
        printf("Locul %d: %s\n", i + 1, l[i].nume);
    }

    return 0;
}