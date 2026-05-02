#include <stdio.h>
#include <string.h>


/*
typedef struct {
    char nombre[64];
    int edad;  
}Persona;

void cumpleaños(Persona *p){
    p->edad +=1;
}*/
/*
void dia_semana(int dia){
    switch(dia){
        case 1:
            printf("Lunes\n");
            break;
        case 2:
            printf("Martes\n");
            break;
        case 3: 
            printf("Miercoles\n");
            break;
        case 4:
            printf("Jueves\n");
            break;
        case 5:
            printf("Viernes\n");
            break;
        case 6:
            printf("Sabado\n");
            break;
        case 7: 
            printf("Domingo\n");
            break;
        default:
            printf("Número no valido\n");
            break;
    }   
    
}*/

int main(){
    /*__uint8_t n = 250;
    n += 6;
    printf("%d\n", n);
    return 0;*/
    /*
    Persona persona1;
    persona1.edad = 40;
    strcpy(persona1.nombre, "Manuel");    
    printf("Nombre: %s, Edad: %d\n", persona1.nombre, persona1.edad);
    cumpleaños(&persona1);
    printf("Edad despues del cumpleaños: %d\n", persona1.edad);
    */
    /*
    __uint8_t array[4] = {10 ,123 ,23 ,32};

   int len = sizeof(array) / sizeof(array[0]);
   for (int i = 0; i < len; i++){
    printf("%d\n", array[i]);
   }*/

    //dia_semana(4);
    /*
    int running = 10;
    while (running > 0) {
        printf("%d\n", running);
        running --;

    }
    printf("Despegue!!!\n");*/
    int num = 12;
    printf("Hexadecimal: %X\n", num);
    printf("Octogonal: %o\n", num);
    return 0;
}
