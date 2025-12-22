#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(int argc, char *argv[]) {
  // Flush after every printf
  setbuf(stdout, NULL);

  printf("$ ");

  // TODO: Uncomment the code below to pass the first stage
  char cmd[100];

  while(fgets(cmd, sizeof(cmd), stdin) != NULL){
      cmd[strcspn(cmd, "\n")] = '\0';
      printf ("%s: command not found\n", cmd);
      printf("$ ");

  };


  return 0;
}
