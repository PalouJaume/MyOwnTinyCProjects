#include "cli.h"

#include <getopt.h>
#include <stdbool.h>
#include <string.h>

static struct option long_options[] = {{"nato", no_argument, NULL, 'n'},
                                       {"help", no_argument, NULL, 'h'},
                                       {"path", required_argument, NULL, 'p'},
                                       {0, 0, 0, 0}};

struct NATOArgs parse(int argc, char **argv) {
  optind = 1;

  struct NATOArgs output = {0};

  int opt = getopt_long(argc, argv, "nhp:", long_options, NULL);

  while (opt != -1) {
    switch (opt) {
    case 'n':
      output.nato = true;
      break;
    case 'h':
      output.help = true;
      return output;
    case 'p':
      output.file = true;
      strncpy(output.filename, optarg, 256);
      break;
    default: /* '?' */
      break;
    }

    opt = getopt_long(argc, argv, "nhp:", long_options, NULL);
  }

  return output;
}
