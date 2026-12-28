// smProject - S T A R T   O F   C O D E
#include <ctype.h>
#include <stdio.h>
#include <stdbool.h>
#include "libs/library.h"

#define caseDifference 'a' - 'A'

bool titleCase(char *text) {
    bool firstLetter = true; //Μεταβλητές που θα χρειαστώ παρακάτω.
    bool madeChanges = false;

    if (text == NULL) { //Έλεγχος εγκυρότητας της τιμής του pointer.
        return false;
    }

    while (*text) {
        if (isalpha(*text)) {
            if (firstLetter) {
                firstLetter = false;

                if (*text < 'a') {
                    text++;
                    continue;
                }

                *text -= caseDifference; //Αλλαγή από πεζά σε κεφαλαία.
                madeChanges = true;
                text++;
                continue;
            }

            if (*text < 'a') { //Αντιστρόφως.
                *text += caseDifference;
                madeChanges = true;
            }

            text++;
            continue;
        }

        firstLetter = true; //Αν ο παρών χαρακτήρας δεν είναι γράμμα, περιμένουμε γράμμα πιο κάτω.
        text++;
    }

    if (madeChanges) {
        return true;
    }

    return false;
}

int smMain(int c, smString v[]) {
    char t1[] = "This is a Test!";
    char t2[] = " - thIs is a Test!";
    char t3[] = "This Is A Test!";
    char t4[] = "this is a test!";
    char t5[] = "!@#$$%^&*";
    char t6[] = "test";
    char t7[] = "     ";
    char t8[] = "This is a super-test!";
    char t9[] = "a B c d e f g h";
    char *txt;
    txt = t1;
    titleCase(txt);
    printf("%s\n", txt);
    txt = t2;
    titleCase(txt);
    printf("%s\n", txt);
    txt = t3;
    titleCase(txt);
    printf("%s\n", txt);
    txt = t4;
    titleCase(txt);
    printf("%s\n", txt);
    txt = t5;
    titleCase(txt);
    printf("%s\n", txt);
    txt = t6;
    titleCase(txt);
    printf("%s\n", txt);
    txt = t7;
    titleCase(txt);
    printf("%s\n", txt);
    txt = t8;
    titleCase(txt);
    printf("%s\n", txt);
    txt = t9;
    titleCase(txt);
    printf("%s\n", txt);
    return 0;
}

// smProject - E N D   O F   C O D E
