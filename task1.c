#include <stdio.h>
#include <stdlib.h>


void *my_calloc(size_t n, size_t size);


int main(){
  size_t size = 4; 
  int *rep = my_calloc(size, 4);
  
  for(size_t i = 0; i < size; i++){
    printf("%d\n", rep[i]);
  }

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
  
  char *byte_pointer = ptr;

  for(size_t i = 0; i < total_bytes; i++){
    byte_pointer[i] = 0;
  }

  return ptr;
}
