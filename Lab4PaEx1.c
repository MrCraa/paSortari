#include <stdio.h>
#include <string.h>
// --- 1. Bubble Sort pentru INT (Numere intregi) ---
void bubbleSortInt(int V[], int n) {
    int i, j, temp;
    for (i = 0; i < n - 1; i++) {
        for (j = 0; j < n - i - 1; j++) {
            if (V[j] > V[j + 1]) {
                temp = V[j];
                V[j] = V[j + 1];
                V[j + 1] = temp;
            }
        }
    }
}

// --- 2. Bubble Sort pentru FLOAT (Numere cu virgula) ---
void bubbleSortFloat(float V[], int n) {
    int i, j;
    float temp;
    for (i = 0; i < n - 1; i++) {
        for (j = 0; j < n - i - 1; j++) {
            if (V[j] > V[j + 1]) {
                temp = V[j];
                V[j] = V[j + 1];
                V[j + 1] = temp;
            }
        }
    }
}

// --- 3. Bubble Sort pentru CHAR (Caractere) ---
void bubbleSortChar(char V[], int n) {
    int i, j;
    char temp;
    for (i = 0; i < n - 1; i++) {
        for (j = 0; j < n - i - 1; j++) {
            // Comparatia se face pe baza codului ASCII
            if (V[j] > V[j + 1]) {
                temp = V[j];
                V[j] = V[j + 1];
                V[j + 1] = temp;
            }
        }
    }
}

// --- 1. Insertion Sort pentru INT ---
void insertionSortInt(int V[], int n) {
    int i, j, key;
    for (i = 1; i < n; i++) {
        key = V[i];
        j = i - 1;
        // Mutam elementele mai mari decat key cu o pozitie la dreapta
        while (j >= 0 && V[j] > key) {
            V[j + 1] = V[j];
            j = j - 1;
        }
        V[j + 1] = key;
    }
}

// --- 2. Insertion Sort pentru FLOAT ---
void insertionSortFloat(float V[], int n) {
    int i, j;
    float key;
    for (i = 1; i < n; i++) {
        key = V[i];
        j = i - 1;
        while (j >= 0 && V[j] > key) {
            V[j + 1] = V[j];
            j = j - 1;
        }
        V[j + 1] = key;
    }
}

// --- 3. Insertion Sort pentru CHAR ---
void insertionSortChar(char V[], int n) {

    int i, j;
    char key;
    for (i = 1; i < n; i++) {
        key = V[i];
        j = i - 1;
        while (j >= 0 && V[j] > key) {
            V[j + 1] = V[j];
            j = j - 1;
        }
        V[j + 1] = key;
    }
}

// --- 1. Selection Sort pentru INT ---
void selectionSortInt(int V[], int n) {
    int i, j, min_idx, temp;
    for (i = 0; i < n - 1; i++) {
        min_idx = i; // Presupunem ca primul element din zona nesortata e cel mai mic
        for (j = i + 1; j < n; j++) {
            if (V[j] < V[min_idx]) {
                min_idx = j; // Am gasit un numar si mai mic
            }
        }
        // Interschimbam minimul gasit cu elementul de pe pozitia i
        temp = V[min_idx];
        V[min_idx] = V[i];
        V[i] = temp;
    }
}

// --- 2. Selection Sort pentru FLOAT ---
void selectionSortFloat(float V[], int n) {
    int i, j, min_idx;
    float temp;
    for (i = 0; i < n - 1; i++) {
        min_idx = i;
        for (j = i + 1; j < n; j++) {
            if (V[j] < V[min_idx]) {
                min_idx = j;
            }
        }
        temp = V[min_idx];
        V[min_idx] = V[i];
        V[i] = temp;
    }
}

// --- 3. Selection Sort pentru CHAR ---
void selectionSortChar(char V[], int n) {
    int i, j, min_idx;
    char temp;
    for (i = 0; i < n - 1; i++) {
        min_idx = i;
        for (j = i + 1; j < n; j++) {
            if (V[j] < V[min_idx]) {
                min_idx = j;
            }
        }
        temp = V[min_idx];
        V[min_idx] = V[i];
        V[i] = temp;
    }
}

// --- 1. MERGE SORT PENTRU INT ---
void mergeInt(int V[], int st, int mij, int dr) {
    int i, j, k, n1 = mij - st + 1, n2 = dr - mij;
    int L[n1], R[n2];
    for (i = 0; i < n1; i++) L[i] = V[st + i];
    for (j = 0; j < n2; j++) R[j] = V[mij + 1 + j];
    i = 0; j = 0; k = st;
    while (i < n1 && j < n2) V[k++] = (L[i] <= R[j]) ? L[i++] : R[j++];
    while (i < n1) V[k++] = L[i++];
    while (j < n2) V[k++] = R[j++];
}

void mergeSortInt(int V[], int st, int dr) {
    if (st < dr) {
        int m = st + (dr - st) / 2;
        mergeSortInt(V, st, m);
        mergeSortInt(V, m + 1, dr);
        mergeInt(V, st, m, dr);
    }
}

// --- 2. MERGE SORT PENTRU FLOAT ---
void mergeFloat(float V[], int st, int mij, int dr) {
    int i, j, k, n1 = mij - st + 1, n2 = dr - mij;
    float L[n1], R[n2];
    for (i = 0; i < n1; i++) L[i] = V[st + i];
    for (j = 0; j < n2; j++) R[j] = V[mij + 1 + j];
    i = 0; j = 0; k = st;
    while (i < n1 && j < n2) V[k++] = (L[i] <= R[j]) ? L[i++] : R[j++];
    while (i < n1) V[k++] = L[i++];
    while (j < n2) V[k++] = R[j++];
}

void mergeSortFloat(float V[], int st, int dr) {
    if (st < dr) {
        int m = st + (dr - st) / 2;
        mergeSortFloat(V, st, m);
        mergeSortFloat(V, m + 1, dr);
        mergeFloat(V, st, m, dr);
    }
}

// --- 3. MERGE SORT PENTRU CHAR ---
void mergeChar(char V[], int st, int mij, int dr) {
    int i, j, k, n1 = mij - st + 1, n2 = dr - mij;
    char L[n1], R[n2];
    for (i = 0; i < n1; i++) L[i] = V[st + i];
    for (j = 0; j < n2; j++) R[j] = V[mij + 1 + j];
    i = 0; j = 0; k = st;
    while (i < n1 && j < n2) V[k++] = (L[i] <= R[j]) ? L[i++] : R[j++];
    while (i < n1) V[k++] = L[i++];
    while (j < n2) V[k++] = R[j++];
}

void mergeSortChar(char V[], int st, int dr) {
    if (st < dr) {
        int m = st + (dr - st) / 2;
        mergeSortChar(V, st, m);
        mergeSortChar(V, m + 1, dr);
        mergeChar(V, st, m, dr);
    }
}

// --- 1. QUICK SORT PENTRU INT ---
void quickSortInt(int V[], int jos, int sus) {
    if (jos < sus) {
        int pivot = V[sus]; // Alegem ultimul element ca pivot
        int i = (jos - 1);
        int temp;

        for (int j = jos; j <= sus - 1; j++) {
            if (V[j] < pivot) {
                i++;
                temp = V[i]; V[i] = V[j]; V[j] = temp;
            }
        }
        temp = V[i + 1]; V[i + 1] = V[sus]; V[sus] = temp;
        int pi = i + 1; // Indexul de partitie

        quickSortInt(V, jos, pi - 1);
        quickSortInt(V, pi + 1, sus);
    }
}

// --- 2. QUICK SORT PENTRU FLOAT ---
void quickSortFloat(float V[], int jos, int sus) {
    if (jos < sus) {
        float pivot = V[sus], temp;
        int i = (jos - 1);

        for (int j = jos; j <= sus - 1; j++) {
            if (V[j] < pivot) {
                i++;
                temp = V[i]; V[i] = V[j]; V[j] = temp;
            }
        }
        temp = V[i + 1]; V[i + 1] = V[sus]; V[sus] = temp;
        int pi = i + 1;

        quickSortFloat(V, jos, pi - 1);
        quickSortFloat(V, pi + 1, sus);
    }
}

// --- 3. QUICK SORT PENTRU CHAR ---
void quickSortChar(char V[], int jos, int sus) {
    if (jos < sus) {
        char pivot = V[sus], temp;
        int i = (jos - 1);

        for (int j = jos; j <= sus - 1; j++) {
            if (V[j] < pivot) {
                i++;
                temp = V[i]; V[i] = V[j]; V[j] = temp;
            }
        }
        temp = V[i + 1]; V[i + 1] = V[sus]; V[sus] = temp;
        int pi = i + 1;

        quickSortChar(V, jos, pi - 1);
        quickSortChar(V, pi + 1, sus);
    }
}
void printInt(int v[], int n) { 
    for(int i=0; i<n; i++) printf("%d ", v[i]); printf("\n"); 
}
void printFloat(float v[], int n) { 
    for(int i=0; i<n; i++) printf("%.2f ", v[i]); printf("\n"); 
}
void printChar(char v[], int n) { 
    for(int i=0; i<n; i++) printf("%c ", v[i]); printf("\n"); 
}
int main() {
    
    int A[] = {-47, 46, -91, -64, 100, 92, -20, 83, -12, 10};
    float B[] = {90.675, -60.980, 86.10, 4.99, 30.268, -29.178, -86.586, -51.153, -76.407, 32.169};
    char C[] = {'C', 'Y', 'E', 'B', 'D', 'W', 'a', 'O', 's', 'Y'};
    int n = 10;

    printf("=== TESTARE ALGORITMI SORTARE ===\n\n");

    // TEST BUBBLE SORT pe INT
    bubbleSortInt(A, n);
    printf("1. Bubble Sort (Int):    "); printInt(A, n);

    // TEST INSERTION SORT pe FLOAT
    insertionSortFloat(B, n);
    printf("2. Insertion Sort (Float): "); printFloat(B, n);

    // TEST SELECTION SORT pe CHAR
    selectionSortChar(C, n);
    printf("3. Selection Sort (Char):  "); printChar(C, n);

    // Re-setam vectorul A pentru a testa un algoritm rapid
    int A2[] = {-47, 46, -91, -64, 100, 92, -20, 83, -12, 10};
    quickSortInt(A2, 0, n - 1);
    printf("4. Quick Sort (Int):     "); printInt(A2, n);

    printf("\nToate testele au fost finalizate cu succes!\n");

    return 0;
}