#include <stdio.h>
#include <stdlib.h>


void *my_calloc(size_t n, size_t size);


int main(){
  
}


void *my_calloc(size_t n, size_t size){
  if(n == 0 || size == 0){
    printf("Cannot have 0\n");
    return NULL;
  }

  size_t total_bytes = n * size;

  void *ptr = malloc(total_bytes);
  if(ptr == NULL){
    printf("Couldn't Allocate Space\n");
    return NULL;
  }

  return ptr;
}
