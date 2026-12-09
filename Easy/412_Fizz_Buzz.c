#include <stdio.h>
#include <stdlib.h>
#include <string.h>

/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
char** fizzBuzz(int n, int* returnSize) {
    // Result array ke liye memory allocate karein
    char** answer = (char**)malloc(n * sizeof(char*));
    *returnSize = n;

    for (int i = 1; i <= n; i++) {
        // Har string ke liye max 9 bytes ("FizzBuzz" + '\0') kaafi hain
        answer[i - 1] = (char*)malloc(9 * sizeof(char));

        if (i % 3 == 0 && i % 5 == 0) {
            strcpy(answer[i - 1], "FizzBuzz");
        } else if (i % 3 == 0) {
            strcpy(answer[i - 1], "Fizz");
        } else if (i % 5 == 0) {
            strcpy(answer[i - 1], "Buzz");
        } else {
            // Number ko string mein convert karein
            sprintf(answer[i - 1], "%d", i);
        }
    }

    return answer;
}
