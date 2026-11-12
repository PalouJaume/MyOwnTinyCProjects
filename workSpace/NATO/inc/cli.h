#ifndef M_CLI_H
#define M_CLI_H

// In this module I use the following patterns:
// - Include Guard
// - Stateless Software-Module

#include <stdbool.h>

struct NATOArgs {
  bool nato;
  bool help;
  bool file;
  char filename[256];
};

struct NATOArgs parse(int argc, char **argv);

#endif /* M_CLI_H */