#include <stdio.h>
#include "re:lib.h"


int main(void){
    puts("--------------reStrlen test---------------");
    char *str = "Yahoo";
    int hola = reStrlen(str);
    printf("The lenght of the 'string' is: %d\n", hola);
    puts("--------------reStrcmp test---------------");
    char *google = "Hola";
    char *safari = "Safari";
    char *google2 = "Adios";
    int comp = reStrcmp(google, safari);
    int comp2 = reStrcmp(google, google2);
    printf("Are the first 2 strings the same? -> %d\n", comp);
    printf("What about the first and the third strings? -> %d\n", comp2);
    puts("-------------reStrpcy test----------------");
    char buffer[64] = "MikuDayoooo";
    printf("This was the string stored in the buffer: %s\n", buffer);
    char *temp = reStrcpy(buffer, "Tetoooooo");
    printf("Now the string stored in the buffer is: %s\n", buffer);
    puts("------------reStrcspn test----------------");
    char *var = "SubaruNatsuki\n";
    printf("String: %s\n", var);
    int patata = reStrcspn(var, "u");
    printf("The position of \"\\n\" in the string is: %d\n", patata);
    puts("-------------reStrcat test----------------");
    char demo_buffer[256] = "Hola a todos";
    printf("The demo buffer contained: %s\n", demo_buffer);
    reStrcat(", me gustan los macarrones con queso y más", demo_buffer);
    printf("The demo buffer now contains: %s\n", demo_buffer);
    puts("------------reTolower test-----------------");
    char string[] = "KIRITO";
    printf("Unmodified string: %s\n", string);
    reTolower(string);
    printf("Modified string: %s\n", string);
    puts("-----------reToupper test-------------------");
    char name[] = "Hatsune Miku";
    printf("Unmodified string: %s\n", name);
    reToupper(name);
    printf("Modified string: %s\n", name);
    puts("-----------reStrchr test----------------------");
    char *pepsi = "PepsiC#la";
    char *agua = reStrchr(pepsi, 'l');
    if (agua != reNULL) {
        printf("The pointer 'agua' has the value: %c\n", *agua);
        printf("The next value of 'agua' should be: %c\n", *++agua);
    } else puts("NULL POINTER DETECTED");
    puts("---------reStrrchr test-----------------------");
    char *charlie = "We Ar3 ChArl_I3 K1rK, Wii K3rry da FL__Ame";
    char *cola = reStrrchr(charlie, '3');
    if (cola != reNULL){
        printf("The pointer 'cola' has the value: %c\n", *cola);
        printf("The next value of 'cola' should be: %c\n", *++cola);
    } else puts("NULL POINTER DETECTED"); 
    puts("---------reStrstr test--------------------------");
    char *text = "Hello, I like pizzas, mangoes, tars and tacos";
    char *out = reStrstr(text, "tacos");
    if (out != reNULL){
        printf("The value of 'out' is: %c\n", *out);
        printf("The next value of 'out' should be: %c\n", *++out);
        printf("The next value of 'out' should be: %c\n", *++out);
    } else puts("NULL POINTER DETECTED");

 
    return 0;
} 








