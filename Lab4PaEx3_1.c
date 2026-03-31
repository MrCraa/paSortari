#include <stdio.h>
#include <stdbool.h>

struct Rezultat {
    bool exista;
    int nr1;
    int nr2;
};


struct Rezultat calculare(int V[], int n, int nr) {
    struct Rezultat r;
    
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if (V[i] + V[j] == nr) {
                r.exista = true;
                r.nr1 = V[i];
                r.nr2 = V[j];
                return r;
            }
        }
    }
    
    r.exista = false;
    r.nr1 = 0;
    r.nr2 = 0;
    return r;
}

int main() {
    int n = 7;
    int nr_cautat;
    int V[] = {1, 2, 3, 4, 5, 6, -1};
    char c;

    while (true) {
        printf("\nNr cautat = ");
        scanf("%d", &nr_cautat);

        struct Rezultat p = calculare(V, n, nr_cautat);

        if (p.exista == false) {
            printf("Nu exista o pereche care sa dea suma %d.\n", nr_cautat);
        } else {
            printf("Perechea dorita este: %d + %d = %d\n", p.nr1, p.nr2, nr_cautat);
        }

        printf("Doriti alt nr? (Y/N): ");
        scanf(" %c", &c); 

        if (c == 'N' || c == 'n') {
            break;
        }
    }

    printf("Program incheiat.\n");
    return 0;
}