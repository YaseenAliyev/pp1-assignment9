#include <stdio.h>
#include <stdlib.h>

void copy_file(FILE *dest , FILE *src);

int main(){
  FILE *psrc = fopen("src.txt", "r");
  FILE *pdest = fopen("dest.txt", "w");

  copy_file(pdest, psrc);


  return 0;
}


void copy_file(FILE *dest , FILE *src);
