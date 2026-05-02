#include <stdio.h>

void producto_y_suma(int n, int m, int *suma, int *producto){

  *suma = n + m;
  *producto = n * m;

}

int main() {
  
  int n = 2;
  int m = 4;
  int suma, producto;
  producto_y_suma(n, m, &suma, &producto);
  printf("Suma: %d, Producto %d\n", suma, producto);

  return 0;
}
