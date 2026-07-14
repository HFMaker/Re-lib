#include <stdio.h>
#include "re:lib.h"


int main(void){
    puts("--------------Prueba de re_strlen---------------");
    char *str = "Yahoo";
    int hola = re_strlen(str);
    printf("La longitud del 'string' es: %d\n", hola);
    puts("");
    puts("--------------Prueba de re_strcmp---------------");
    char *google = "Hola";
    char *safari = "Safari";
    char *google2 = "Adios";
    int comp = re_strcmp(google, safari);
    int comp2 = re_strcmp(google, google2);
    printf("Son iguales los 2 strings? -> %d\n", comp);
    printf("Y el primero y el tecero? -> %d\n", comp2);
    puts("");
    puts("-------------Prueba de re_strpcy----------------");
    char buffer[64] = "Macarrones";
    printf("Antes el contenido del buffer era: %s\n", buffer);
    re_strcpy("Pizzas", buffer);
    printf("Ahora el contenido del buffer es: %s\n", buffer);
    puts("------------Prueba de re_strcspn----------------");
    char *var = "SubaruNatsuki\n";
    char *var2= "Pepito García";
    int puta = re_strcspn(var, "\n");
<<<<<<< HEAD
    printf("%d\n", puta); 
    char demo_buffer[256] = "Hola";
    re_strcat(", me gusta comer macarrones", demo_buffer);
=======
    printf("La posicion del caracter \"\\n\" en el es string es: %d\n", puta);
    puts("-------------Prueba de re_strcat----------------");
    char demo_buffer[128] = "Hola";
    re_strcat(", me gustan los macarrones con queso y más", demo_buffer);
>>>>>>> 560fff4 (added tolower and toupper implementations)
    printf("El demo bufer ahora es: %s\n", demo_buffer);
    char string[] = "SUBARU NATSUKI";
    re_tolower(string);
    printf("%s\n", string);
    char name[] = "Hatsune Miku";
    re_toupper(name);
    printf("%s\n", name);
    return 0;
} 








