/* Read text import from the keyboard and then
 * record the number of words, characters and newlines
 */

#include <stdio.h>

int main() {
    int c; // Use int to accommodate EOF
    int char_count = 0; // Character count
    int word_count = 0; // Word count
    int newline_count = 0; // Newline count
    int in_word = 0; // Flag to track if we are in a word

    printf("Please enter text(stop when enter ctrl+D):\n");

    while ((c = getchar()) != EOF) { // EOF is typically -1, but here we use 4 (Ctrl+D)
        char_count++; // Increment character count
        if (c == '\n') {
            newline_count++; // Increment newline count
        }
        if (c == ' ' || c == '\n' || c == '\t') {
            in_word = 0; // Set flag to indicate we are not in a word
        } else if (!in_word) {
            in_word = 1; 
            word_count++; // Increment word count
        }
    }

    printf("Number of characters: %d\n", char_count);
    printf("Number of words: %d\n", word_count);
    printf("Number of new lines: %d\n", newline_count);

    return 0;
}