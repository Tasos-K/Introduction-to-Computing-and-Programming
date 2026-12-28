// smProject - S T A R T   O F   C O D E
#include <stdio.h>
#include <stdbool.h>
#include "libs/library.h"

#define TO_LOWER_DIFF ('a' - 'A')

char toLowerCase(char x) {
    if ('A' <= x && x <= 'Z') {
        return x + TO_LOWER_DIFF;
    }
    return x;
}

int stringLength(char text[]) {
    int len;
    for (len = 0; text[len] != 0; ++len) { }
    return len;
}

bool hasSuffix(char text[], char suffix[], bool caseSensitive) {

    if (stringLength(suffix) > stringLength(text) || !stringLength(suffix)) { // Κλασικός έλεγχος εγκυρότητας.
        return false;
    }

    if (!caseSensitive) {
        char textLowerCase[stringLength(suffix) - 1], suffixLowerCase[stringLength(suffix) - 1];

        /* Δε θυμάμαι αν αναφέρθηκε στο μάθημα, για αυτό και θα εξηγήσω τη δημιουργία των δύο παραπάνω βοηθητικών πινάκων.
         * Στη C η επεξεργασία string literals (π.χ. το text[] = "This is the one") είναι undefined behaviour αφού αποθηκεύονται σε read-only memory.
         * Για αυτό όταν μετατρέπω το κείμενο και την κατάληξη σε πεζά, δεν μπορώ να αγγίξω τους αρχικούς πίνακες.
         * Αντί αυτού αναγκάζομαι να εισάγω δύο νέους πίνακες που περιέχουν το ίδιο περιεχόμενο αλλά σε πεζά γράμματα.
         * Τονίζω επίσης ότι οι πίνακες αυτοί είναι κατά έναν χαρακτήρα κοντύτεροι.
         * Αυτό συμβαίνει διότι τα string literals λήγουν αυτόματα με τον χαρακτήρα με κωδικό ASCII 0.
         * Άρα το "This is the one" αντιστοιχεί στην πραγματικότητα σε πίνακα 16 στοιχείων ενώ εμένα με ενδιαφέρουν τα πρώτα 15.
         */

        for (int i = 0; i < stringLength(text) - stringLength(suffix) - 1; ++i) {
            textLowerCase[i] = toLowerCase(text[stringLength(text) - stringLength(suffix) + i]);
        }

        for (int i = 0; i < stringLength(suffix) - 1; ++i) {
            suffixLowerCase[i] = toLowerCase(suffix[i]);
        }

        for (int i = 0; i < stringLength(suffix) - 1; ++i) {
            if (textLowerCase[i] != suffixLowerCase[i]) {
                return false;
            }
        }

        return true;
    }

    for (int i = 0; i < stringLength(suffix); ++i) { // Περίπτωση που με ενδιαφέρουν τα κεφαλαία.
        if (text[stringLength(text) - stringLength(suffix) + i] != suffix[i]) {
            return false;
        }
    }

    return true;
}

int smMain(int c, smString v[]) {
    printf("%d\n", hasSuffix("Hello everyone", "one", true));
    printf("%d\n", hasSuffix("Hello everyone", "one", false));
    printf("%d\n", hasSuffix("Hello everyone", "One", true));
    printf("%d\n", hasSuffix("Hello everyone", "One", false));
    printf("%d\n", hasSuffix("Hello everyone!", "one", true));
    printf("%d\n", hasSuffix("Hello everyone!", "one", false));
    return 0;
}

// smProject - E N D   O F   C O D E