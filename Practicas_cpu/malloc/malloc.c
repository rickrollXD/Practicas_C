#include <stdio.h>

char heap[4000000000];
int runner = 0;

char *picoMalloc(int *p) {
    int inicio = runner;
    int memoryLeft = runner - *p;
    if (memoryLeft > 4096){
        return NULL;
    }
    runner += *p;
    return &heap[inicio];
}

int main (){
    int n = 10;
    int sizeArray = n * sizeof(int);
    printf("%d, %d\n ", sizeArray, sizeof(int));
    char *arr = picoMalloc(&sizeArray);
    *arr = 'A';
    printf("%c\n", *arr);
    return 0;
}