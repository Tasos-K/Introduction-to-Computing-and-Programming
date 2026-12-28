// smProject - S T A R T   O F   C O D E
#include <stdbool.h>

bool isLTriangular(int R, int C, double A[R][C]) {
    if (R != C || C < 1) { // Έλεγχος έγκυρου μεγέθους πίνακα.
        return false;
    }

    for (int i = 0; i < R; i++) {
        for (int j = i + 1; j < C; j++) { // Το j = i + 1 εξασφαλίζει ότι η αρίθμηση ξεκινά 1 κουτί δεξιά της διαγωνίου.
            if (A[i][j]) { // Έλεγχος μη-μηδενικότητας στοιχείων πάνω από τη διαγώνιο.
                return false;
            }
        }
    }

    return true;

}

bool add(int R, int C, double A[R][C], double B[R][C] , double sum[R][C]) {
    if (R < 1 || C < 1) { // Ομοίως.
        return false;
    }

    for (int i = 0; i < R; i++) {
        for (int j = 0; j < C; j++) {
            sum[i][j] = A[i][j] + B[i][j]; // Άθροισμα στοιχείο-στοιχείο.
        }
    }

    return true;
}
bool mul(int M, int N, int K, double A[M][N], double B[N][K] , double P[M][K]) {
    if (M < 1 || N < 1 || K < 1) { // Ομοίως.
        return false;
    }

    for (int i = 0; i < M; i++) {
        for (int j = 0; j < K; j++) {
            P[i][j] = 0; // Αρχικοποίηση στοιχείων πίνακα πηλίκου (μηδενικός).

            for (int k = 0; k < N; k++) {
                P[i][j] += A[i][k] * B[k][j]; // Προσαύξηση κάθε αντίστοιχου όρου του πηλίκου στο αντίστοιχο στοιχείο.
            }
        }
    }

    return true;
}

int smMain(int c, smString v[]) {
    printf("Hello engineers!\n");

    return 0;
}
// smProject - E N D   O F   C O D E