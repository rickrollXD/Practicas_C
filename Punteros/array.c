#include <stdio.h>


void doble(int *p, int len){
  
  for (int i = 0; i < len; i++) {

    p[i] *= 2;

  }


}

int main() {
  
  
  int arr[] = {1, 2, 4};
  int len = sizeof(arr) / sizeof(arr[0]);
  // printf("%d\n", len);
  
  doble(arr, len);

  for (int i = 0; i < len; i++){
    printf("%d \n", arr[i]);
  }

  return 0; 
}
