#include <stdio.h>

void swap(int *a, int *b){
  int d = *a;
  *a = *b;
  *b = d;

}

int main(){
  int a = 12;
  int b = 32;
  printf("Valores antes del swap: A: %d, B: %d\n", a, b);
  swap(&a, &b);
  printf("Valores despues del swap: A: %d, B: %d\n", a, b);
  return 0;
}
