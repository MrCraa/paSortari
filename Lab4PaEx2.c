#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <string.h>

#define N 50000

void reset(float sursa[], float destinatie[]) {
    memcpy(destinatie, sursa, N * sizeof(float));
}

void bubbleSort(float V[], int n) {
    int i, j; float k;
    for (i = 0; i < n - 1; i++)
        for (j = 0; j < n - i - 1; j++)
            if (V[j] > V[j + 1]) { 
                k = V[j]; 
                V[j] = V[j + 1]; 
                V[j + 1] = k; 
            }
}

void selectionSort(float V[], int n) {
    int i, j, min_idx; float temp;
    for (i = 0; i < n - 1; i++) {
        min_idx = i;
        for (j = i + 1; j < n; j++) if (V[j] < V[min_idx]) min_idx = j;
        temp = V[min_idx]; V[min_idx] = V[i]; V[i] = temp;
    }
}

void insertionSort(float V[], int n) {
    int i, j; float key;
    for (i = 1; i < n; i++) {
        key = V[i]; j = i - 1;
        while (j >= 0 && V[j] > key) { V[j + 1] = V[j]; j--; }
        V[j + 1] = key;
    }
}

void merge(float V[], int st, int mij, int dr) {
    int i, j, k, n1 = mij - st + 1, n2 = dr - mij;
    float *L = malloc(n1 * sizeof(float)), *R = malloc(n2 * sizeof(float));
    for (i = 0; i < n1; i++) L[i] = V[st + i];
    for (j = 0; j < n2; j++) R[j] = V[mij + 1 + j];
    i = 0; j = 0; k = st;
    while (i < n1 && j < n2) V[k++] = (L[i] <= R[j]) ? L[i++] : R[j++];
    while (i < n1) V[k++] = L[i++];
    while (j < n2) V[k++] = R[j++];
    free(L); free(R);
}

void mergeSort(float V[], int st, int dr) {
    if (st < dr) {
        int m = st + (dr - st) / 2;
        mergeSort(V, st, m); mergeSort(V, m + 1, dr);
        merge(V, st, m, dr);
    }
}

void quickSort(float V[], int jos, int sus) {
    if (jos < sus) {
        float pivot = V[sus], temp; int i = (jos - 1);
        for (int j = jos; j <= sus - 1; j++)
            if (V[j] < pivot) { i++; temp = V[i]; V[i] = V[j]; V[j] = temp; }
        temp = V[i + 1]; V[i + 1] = V[sus]; V[sus] = temp;
        int pi = i + 1;
        quickSort(V, jos, pi - 1); quickSort(V, pi + 1, sus);
    }
}

int main() {
    float *original = malloc(N * sizeof(float));
    float *test = malloc(N * sizeof(float));
    clock_t start, end;
    double timpi[5], min_timp;
    char *nume[] = {"Bubble", "Selection", "Insertion", "Merge", "Quick"};

    srand(time(NULL));
    for (int i = 0; i < N; i++) original[i] = (float)rand() / RAND_MAX * 1000.0f;

    printf("Testare performanta pentru N = %d elemente:\n\n", N);

    // Testare automata
    for (int alg = 0; alg < 5; alg++) {
        reset(original, test);
        start = clock();
        if (alg == 0) bubbleSort(test, N);
        else if (alg == 1) selectionSort(test, N);
        else if (alg == 2) insertionSort(test, N);
        else if (alg == 3) mergeSort(test, 0, N - 1);
        else if (alg == 4) quickSort(test, 0, N - 1);
        end = clock();
        timpi[alg] = (double)(end - start) / CLOCKS_PER_SEC;
        printf("%s Sort: %.4f secunde\n", nume[alg], timpi[alg]);
    }

    int best = 0;
    for (int i = 1; i < 5; i++) if (timpi[i] < timpi[best]) best = i;

    printf("\n--- REZULTAT ---\nCel mai performant: %s Sort (%.4f s)\n", nume[best], timpi[best]);

    free(original); free(test);
    return 0;
}