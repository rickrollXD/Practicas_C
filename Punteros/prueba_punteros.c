#include <stdio.h>

void function(int *p){
  *p += 10;
}

int main(){
  int x = 5;
  printf("Valor de x antes de funtion: %d\n", x);
  function(&x);
  printf("Valor de x despues de funtion: %d\n", x);
  return 0;
}
