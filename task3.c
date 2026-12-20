#include <stdio.h>
#include <stdlib.h>

int copy_file(char *dest , char *src);

int main(){
  if (copy_file("dest.txt", "src.txt") != 0) {
     return 1;
  }
  return 0;
}


int copy_file(char *dest , char *src){
  FILE *psrc = fopen(src, "r");
  if(!psrc){
    return -1;
  }

  FILE *pdest = fopen(dest, "w");
  if(!pdest){
    fclose(psrc);
    return -1;
  }

  char buf[4096];
  size_t n;

  while ((n = fread(buf, 1, sizeof(buf), psrc)) > 0) {
    if (fwrite(buf, 1, n, pdest) != n) {
      fclose(psrc);
      fclose(pdest);
      return -1;
    }
  }

  fclose(psrc);
  if (fclose(pdest) != 0) {
      return -1;
  }

  return 0;
}
