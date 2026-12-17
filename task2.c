#include <stdio.h>
#include <stdlib.h>

#define N 5

int *copy_arr(int *arr, int size);

int main(){

  int arr[N] = {1, 2, 3, 4, 5};
  int *second = copy_arr(arr, N);
  
  for(int i = 0; i < N; i++){
    printf("%d ", second[i]);
  }
  free(second);
  return 0;
}

int *copy_arr(int *arr, int size){
  int *new_arr = malloc(size * sizeof(int));
  for(int i =0 ; i < size; i++){
    new_arr[i] = arr[i];
  }

  return new_arr;
}
