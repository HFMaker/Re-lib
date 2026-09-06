#include <stdio.h>
#include "re:lib.h"


int main(void){
    puts("--------------Prueba de re_strlen---------------");
    char *str = "Yahoo";
    int hola = re_strlen(str);
    printf("La longitud del 'string' es: %d\n", hola);
    puts("--------------Prueba de re_strcmp---------------");
    char *google = "Hola";
    char *safari = "Safari";
    char *google2 = "Adios";
    int comp = re_strcmp(google, safari);
    int comp2 = re_strcmp(google, google2);
    printf("Son iguales los 2 strings? -> %d\n", comp);
    printf("Y el primero y el tecero? -> %d\n", comp2);
    puts("-------------Prueba de re_strpcy----------------");
    char buffer[64] = "MikuDayoooo";
    printf("Antes el contenido del buffer era: %s\n", buffer);
    char *temp = re_strcpy(buffer, "Tetoooooo");
    printf("Ahora el contenido del buffer es: %s\n", buffer);
    puts("------------Prueba de re_strcspn----------------");
    char *var = "SubaruNatsuki\n";
    int patata = re_strcspn(var, "\n");
    printf("La posicion de \"\\n\" en el es string es: %d\n", patata);
    puts("-------------Prueba de re_strcat----------------");
    char demo_buffer[256] = "Hola a todos";
    printf("Antes el demo buffer era: %s\n", demo_buffer);
    re_strcat(", me gustan los macarrones con queso y más", demo_buffer);
    printf("El demo bufer ahora es: %s\n", demo_buffer);
    puts("------------Prueba de re_tolower-----------------");
    char string[] = "KIRITO";
    re_tolower(string);
    printf("%s\n", string);
    puts("-----------Prueba de re_toupper-------------------");
    char name[] = "Hatsune Miku";
    re_toupper(name);
    printf("%s\n", name);
    puts("----------Prueba de re_strchr----------------------");
    char *pepsi = "PepsiC#la";
    char *agua = re_strchr(pepsi, 'l');
    if (agua != re_NULL) {
        printf("El valor de agua es: %c\n", *agua);
        printf("El valor siguiente de agua debería ser: %c\n", *++agua);
    } else puts("NULL POINTER DETECTED");
    puts("---------Prueba de re_strrchr-----------------------");
    
    char *charlie = "We Ar3 ChArl_I3 K1rK, Wii K3rry da FLi_Ame";
    char *cola = re_strrchr(charlie, '3');
    if (cola != re_NULL){
        printf("El valor de cola es: %c\n", *cola);
        printf("El siguiente valor de cola debería ser: %c\n", *++cola);
    } else puts("NULL POINTER DETECTED"); 
    puts("---------Prueba de re_strstr--------------------------");
    char *text = "Hello, I like pizzas, mangoes, tars and tacos";
    char *out = re_strstr(text, "tacos");
    if (out != re_NULL){
        printf("El valor de out es: %c\n", *out);
        printf("El siguiente valor de out debería ser: %c\n", *++out);
        printf("El siguiente valor de out debería ser: %c\n", *++out);
    } else puts("NULL POINTER DETECTED");
 
    return 0;
} 








