#include "main.h"

#include "cli.h"
#include "runner.h"

int main(int argc, char *argv[]) {
  struct NATOArgs args = parse(argc, argv); // Function Split Pattern

  runner(args); // Function Split Pattern
  
  return (0);
}