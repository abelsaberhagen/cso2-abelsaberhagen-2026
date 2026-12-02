#include "lab.h"

#include <string.h>     // for memset
#include <stdio.h>      // for printf

/* When complete, this function should fill in "buffer"
 * with a length-character \0-termianted string such that
 * check_passphrase(buffer) is true.
 *
 * The implementation we supplied tries the guesses of
 * 'a', 'b', and 'c' and prints out how long it takes
 * to check each of them.
 *
 * To do so, your implementation should rely on timing
 * how long check_passphrase takes, most likely by using
 * "measure_once" wrapper function.
 *
 * (Your implementation may not examine the memory in which
 *  the passphrase is stored in another way.)
 */
void find_passphrase(char *buffer, int length) {
    char *alphabet = "abcdefghijklmnopqrstuvwxyz";
    for (int phrase_index = 0; phrase_index < length; phrase_index++) {
        long max_time = 0;
        char longest_letter = 'a';
        for (int letter_num = 0; letter_num < 26; letter_num++) {
            memset(buffer, 0, length);
            int result;
            long time_for_letter = measure_once(&result, buffer, check_passphrase);
            buffer[phrase_index] = longest_letter;
            if (time_for_letter > max_time) {
                max_time = time_for_letter;
                longest_letter = *(alphabet + letter_num);
                buffer[phrase_index] = longest_letter;
            }
            printf("%c took %ld cycles\n", *(alphabet + letter_num), time_for_letter);

            if (result == 1) {
            // 'a' is correct passphrase, done
            return;
        }
        }
       
        
    }
}
