// smProject - S T A R T   O F   C O D E
#include <stdio.h>
#include <stdbool.h>
#include "libs/library.h"

bool inOrder(double *a1, double *a2, double *a3) {
    if (!a1 || !a2 || !a3) { // Εγκυρότητα.
        return false;
    }

    double order[3] = {*a1, *a2, *a3}; // Φτιάχνω πίνακα γιατί με εξυπηρετεί στον βρόχο.

    for (int i = 0; i < 3; i++) { // Αυτοσχέδιος/αυθόρμητος αλγόριθμος ταξινόμησης.
        for (int j = i + 1; j < 3; j++) {
            if (order[j] < order[i]) {
                order[i] += order[j];
                order[j] = order[i] - order[j];
                order[i] -= order[j];
            }
        }
    }

    *a1 = order[0];
    *a2 = order[1];
    *a3 = order[2];

    return true;
}


int smMain(int c, smString v[]) {

    return 0;
}
// smProject - E N D   O F   C O D E
