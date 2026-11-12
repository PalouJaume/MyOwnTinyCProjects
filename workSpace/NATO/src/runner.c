#include "runner.h"

#include "api.h"
#include "cli.h"

#include <stdbool.h>
#include <stddef.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

static const char HELP_STR[] =
    "NATO translator command line tool                  \n \
                                                    \n \
  usage: nato [-n] [-p filepath] [-h]               \n \
                                                    \n \
  options:                                          \n \
    -n, --nato                 Input in NATO format.\n \
    -p, --path required_arg    Path to input file.  \n \
    -h, --help                 Print help           \n";

typedef char *(*translator_cb)(const char *);

// Dynamic Interface pattern
static void processUserFile(translator_cb translator, const char *path) {
  char line[256] = {'\0'};
  char *translated_line = NULL;

  FILE *fd = fopen(path, "r");
  if (fd == NULL)
  {
    fprintf(stderr, "[ERROR] Fail to open '%s'\n", path);
    exit(EXIT_FAILURE); // Samurai Principle
  }

  do {
    fgets(line, 256, fd);

    translated_line = translator(line);

    fprintf(stdout, "%s", translated_line);
    fprintf(stdout, "\n");

    free(translated_line);
  } while (!feof(fd));

  fclose(fd);
}

// Dynamic Interface pattern
static void processUserInput(translator_cb translator) {
  char line[256] = {'\0'};
  char *translated_line = NULL;

  fprintf(stdout, "Type some text: \n");
  fgets(line, 256, stdin);

  translated_line = translator(line);

  fprintf(stdout, "%s", translated_line);
  fprintf(stdout, "\n");

  free(translated_line);
}

void runner(struct NATOArgs args) {
  translator_cb translator = (args.nato == true) ? toEnglish : toNATO;

  if (args.help == true) {
    fprintf(stdout, HELP_STR);
    return;
  };

  if (args.file == true)
    processUserFile(translator, args.filename); // Function Split pattern
  else
    processUserInput(translator); // Function Split pattern
}
