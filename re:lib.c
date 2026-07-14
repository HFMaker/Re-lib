#include "re:lib.h"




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

int re_tolower(char string[]){

    //char name[] = "KIRITO"
    //re_tolower(name);
    //printf("%s\n", name); -> kirito
    
    int i = 0;
    int j = (int) string[i];
    
    while (string[i] != '\0'){

    int j = (int) string[i]; 
    if (string[i] >= 65 && string[i] <= 90){ j += 32;}
    string[i] = (char)j;
    i++;
    }

    return 0;
}

int re_toupper(char string[]){

    //char name[] = "Hatsune Miku"
    //re_toupper(name);
    //printf("%s\n", name) -> HATSUNE MIKU 
    
    int i = 0;
    int j = (int) string[i];
    
    while (string[i] != '\0'){

    int j = (int) string[i]; 
    if (string[i] >= 97 && string[i] <= 122){ j -= 32;}
    string[i] = (char)j;
    i++;
    }

    return 0;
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
    for (int j = 0; dest[j] != '\0' ; i++, j++, source++) dest[i] = *source;
    dest[i] = '\0';
    return dest;

}

int re_strcpy(char *string, char buffer[]){

    //buffer[64] = "Hi there!";
    //re_strcpy("How are you doing?", buffer);
    //printf("%s\n", buffer); -> How are you doing?

    if (string >= buffer) return 1;
    if (!string || !buffer) return 1;
    int i = 0;
    do {buffer[i] = string[i]; i++;} while (string[i] != '\0');
    buffer[i] = '\0';
    return 0;

}




