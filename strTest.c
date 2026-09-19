#include <stdio.h>
#include "re:lib.h"


int main(void){
    puts("--------------re_strlen test---------------");
    char *str = "Yahoo";
    int hola = re_strlen(str);
    printf("The lenght of the 'string' is: %d\n", hola);
    puts("--------------re_strcmp test---------------");
    char *google = "Hola";
    char *safari = "Safari";
    char *google2 = "Adios";
    int comp = re_strcmp(google, safari);
    int comp2 = re_strcmp(google, google2);
    printf("Are the first 2 strings the same? -> %d\n", comp);
    printf("What about the first and the third strings? -> %d\n", comp2);
    puts("-------------re_strpcy test----------------");
    char buffer[64] = "MikuDayoooo";
    printf("This was the string stored in the buffer: %s\n", buffer);
    char *temp = re_strcpy(buffer, "Tetoooooo");
    printf("Now the string stored in the buffer is: %s\n", buffer);
    puts("------------re_strcspn test----------------");
    char *var = "SubaruNatsuki\n";
    int patata = re_strcspn(var, "u");
    printf("The position of \"\\n\" in the string is: %d\n", patata);
    puts("-------------re_strcat test----------------");
    char demo_buffer[256] = "Hola a todos";
    printf("The demo buffer contained: %s\n", demo_buffer);
    re_strcat(", me gustan los macarrones con queso y más", demo_buffer);
    printf("The demo buffer now contains: %s\n", demo_buffer);
    puts("------------re_tolower test-----------------");
    char string[] = "KIRITO";
    re_tolower(string);
    printf("%s\n", string);
    puts("-----------re_toupper test-------------------");
    char name[] = "Hatsune Miku";
    re_toupper(name);
    printf("%s\n", name);
    puts("-----------re_strchr test----------------------");
    char *pepsi = "PepsiC#la";
    char *agua = re_strchr(pepsi, 'l');
    if (agua != re_NULL) {
        printf("The pointer 'agua' has the value: %c\n", *agua);
        printf("The next value of 'agua' should be: %c\n", *++agua);
    } else puts("NULL POINTER DETECTED");
    puts("---------re_strrchr test-----------------------");
    char *charlie = "We Ar3 ChArl_I3 K1rK, Wii K3rry da FL__Ame";
    char *cola = re_strrchr(charlie, '3');
    if (cola != re_NULL){
        printf("The pointer 'cola' has the value: %c\n", *cola);
        printf("The next value of 'cola' should be: %c\n", *++cola);
    } else puts("NULL POINTER DETECTED"); 
    puts("---------re_strstr test--------------------------");
    char *text = "Hello, I like pizzas, mangoes, tars and tacos";
    char *out = re_strstr(text, "tacos");
    if (out != re_NULL){
        printf("The value of 'out' is: %c\n", *out);
        printf("The next value of 'out' should be: %c\n", *++out);
        printf("The next value of 'out' should be: %c\n", *++out);
    } else puts("NULL POINTER DETECTED");

 
    return 0;
} 








