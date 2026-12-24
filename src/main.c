#include <stdio.h>
#include <string.h>

#include "version.h"

int main(int argc, char *argv[]) {
  if (argc == 2 &&
      (strcmp(argv[1], "--version") == 0 || strcmp(argv[1], "-v") == 0)) {
    puts("Morrowvale " MORROWVALE_VERSION);
    return 0;
  }
  puts("BAZOINGA!");
  return 0;
}
