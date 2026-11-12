#include "api.h"

#include <ctype.h>
#include <stddef.h>
#include <stdlib.h>
#include <string.h>

// Eternal memory pattern
static const char *nato[] = {
    "Alfa",   "Bravo",   "Charlie", "Delta",  "Echo",   "Foxtrot", "Golf",
    "Hotel",  "India",   "Juliett", "Kilo",   "Lima",   "Mike",    "November",
    "Oscar",  "Papa",    "Quebec",  "Romeo",  "Sierra", "Tango",   "Uniform",
    "Victor", "Whiskey", "Xray",    "Yankee", "Zulu"};

static char isterm(char *term) {

  if (term == NULL)
    return '\0';

  if (strlen(term) > 10)
    return '\0';

  char nato_word[10] = {'\0'};

  for (int i = 0; i < 26; i++) {
    strncpy(nato_word, nato[i], 10);

    if (strncmp(nato_word, term, 10) == 0)
      return nato_word[0];
  }

  return '\0';
}

// Dedicated Ownership
/* Allocates and returns a buffer that has to be freed by the caller. */
char *toNATO(const char *input) {
  char *output = (char *)calloc(1024, sizeof(char)); // Callee Allocates pattern
  if (output == NULL)
    return NULL; // Special Return Values pattern

  unsigned int i = 0;
  char ch = '\n';

  while (input[i]) {
    ch = toupper(input[i]);

    if (isalpha(ch)) {
      (void)strncat(output, nato[ch - 'A'], 10);
      (void)strncat(output, " ", 2);
    }

    i++;

    if (i == 64)
      break;
  }

  size_t len = strlen(output);

  output[len - 1] = '\0';

  return output;
}

// Dedicated Ownership
/* Allocates and returns a buffer that has to be freed by the caller. */
char *toEnglish(const char *input) {
  char input_copy[64] = {'\0'};
  strncpy(input_copy, input, 63);  

  int i = 0;
  char *output = (char *)calloc(1024, sizeof(char)); // Callee Allocates pattern
  if (output == NULL)
    return NULL; // Special Return Values pattern

  char *match = NULL;
  char ch = '\0';

  match = strtok(input_copy, " ,.!?=()[]{}'\"\n");
  while (match) {
    ch = isterm(match); // Function Split pattern

    if (ch != '\0') {
      output[i] = ch;
      i++;
    }

    match = strtok(NULL, " ,.!?=()[]{}'\"\n");
  }

  return output;
}