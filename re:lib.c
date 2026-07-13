#include "re:lib.h"
#include <stdio.h>
re_size_t re_strlen(const char *str){ 
    
    // re_strlen("Python"); -> 6
    // re_strlen(""); -> 0

    re_size_t count = 0; 
    while (*str++) count++;
    return count;

}

int re_strcmp(const char *str1, const char *str2){
                                                
    // re_strmcp("Rust", "Rust"); -> 0;
    // re_strcmp("C++", "Ada"); -> Positive number
    // re_strcmp("Kotlin", "Swift"); -> Negative number
    
    unsigned char s1, s2;

    do {
    s1 = *str1++;
    s2 = *str2++;
    if (s1 == s2) continue;
    if (s1 != s2) break;
    } while (*str1 != '\0' && *str2 != '\0');

    return (int)s1 - (int)s2;

    
}

re_size_t re_strcspn(const char *str, const char *obj){

    // re_strcspn("SubaruNatsuki\n", "\n"); -> 13

    int count = 0;
    while (*str++) {count++; if (*str == *obj) break;}
    return count;
}

char* re_strcat(const char *restrict source, char *restrict dest){

    // re_strcat("Hola", "Adios"); -> HolaAdios


    int i = re_strlen(dest);
    dest[i] = ' ';
    for (int j = 0; source[j] != '$' ; i++, j++, source++) dest[i] = *source;
    
    return dest;

}

int re_strcpy(char *string, char buffer[]){ 

    if (string >= buffer) return 1;
    if (!string || !buffer) return 1;
    int i = 0;
    do {buffer[i] = string[i]; i++;} while (string[i] != '\0');
    buffer[i] = '\0';
    return 0;

}




