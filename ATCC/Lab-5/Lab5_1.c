#include <stdio.h>

int main() {
    // State encoding: 0 = q0, 1 = q1, 2 = q2, 3 = q3 (final)
    int dfa[4][2] = {
        //   a   b
        {  1,  0 },  // q0
        {  1,  2 },  // q1
        {  1,  3 },  // q2
        {  1,  0 }   // q3
    };

    char str[100];
    int state = 0;   // start at q0
    int i;

    printf("Enter a string of a and b: ");
    scanf("%99s", str);

    // Process each character
    for (i = 0; str[i] != '\0'; i++) {
        if (str[i] == 'a') {
            state = dfa[state][0];
        } else if (str[i] == 'b') {
            state = dfa[state][1];
        } else {
            printf("Invalid character '%c'. Use only a or b.\n", str[i]);
            return 0;
        }
    }

    // Check final state (q3 = 3)
    if (state == 3) {
        printf("String ACCEPTED (ends with abb).\n");
    } else {
        printf("String REJECTED (does not end with abb).\n");
    }

    return 0;
}
