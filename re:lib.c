#include "re:lib.h"
#include <stdio.h>

/*SIGUIENTES FUNCIONES QUE PODRÍA IMPLEMENTAR:
 *strncpy(), strncat() y strncmp(): lo mismo que he hecho pero con un parámetro
 * (número máximo de bytes/chars)
 * memcpy(): copia n bytes de un lugar a otro. Es más general que strcpy() porque
 * no le importa el null terminator
 * memmove(): lo mismo que memcpy(), pero es seguro para regiones de memoria
 * que están superpuestas
 * memset(): rellena n bytes con un valor específico. Se suele usar para inicializar memoria
 * memcp(): similar a strcmp, pero compara dos bloques de memoria byte a byte
 * */

// ------ Funciones de strings ---------------

re_size_t re_strlen(const char *str){ 
    
    // re_strlen("Python"); -> 6
    // re_strlen(""); -> 0

    re_size_t count = 0; 
    while (*str++) count++;
    return count;

}

リーサイズT リーストリンレン(コンスとチャル *ストリ){


    リーサイズT カウント = 0;
    ウアイラ (*ストリ++) カウント++;
    リタルヌ カウント;


}

char* re_strchr(char *string, const char chr){

    //char *city = Washington;
    //re_strchr(city, 'g'); -> char* to g
    //re_strchr(city, '#'); -> re_NULL 

    if (!string) return re_NULL;
    char **ptr = &string;
    while (*string != '\0'){ if (*string == chr) return *ptr; *string++;}

    return re_NULL;

}

char* re_strrchr(char *string, const char chr){

    //char *movie = "Avengers: Endgame";
    //re_strrchr = (movie, 'a'); -> char* to a (*++char would be 'm')
    //re_strchr = (movie, '@'); -> re_NULL

    if (!string) return re_NULL;
    int len = re_strlen(string);
    len--;
    
    while (string[len] != 0){
        char *ptr = &string[len];
        if (string[len] == chr) return (char*) ptr; 
        len--; 
    }

    return re_NULL;
}

char* re_strstr(const char *str1, const char *str2){

    int i = 0;
    int j = 0;
    if (*str2 == "") return (char*) str1;


    while (str1[i] != '\0'){
    
    if (str1[i] == str2[j]){
        const char *ptr = &str1[i];
        while (str2[j] != '\0'){
            if (str1[i] != str2[j]) break;
            i++;
            j++;
        }

        if (str2[j] == '\0') return (char*)ptr;
        j = 0;
    }
    i++;
    }

    return re_NULL;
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

    //char word[64] = "Hola";
    // re_strcat("Adios", word); -> HolaAdios


    int i = re_strlen(dest);
    dest[i] = ' ';
    for (int j = 0; dest[j] != '\0' ; i++, j++, source++) dest[i] = *source;
    dest[i] = '\0';
    return dest;

}

char* re_strcpy(char buffer[], const char *string){

    //buffer[64] = "Hi there!";
    //re_strcpy(buffer, "How are you doing?");
    //printf("%s\n", buffer); -> How are you doing?

    if (string >= buffer) return re_NULL;
    if (!string || !buffer) return re_NULL;
    int i = 0;
    while (string[i] != '\0') {buffer[i] = string[i], i++;}
    buffer[i] = '\0';
    return (char*) buffer;

}

char* re_strncpy(char buffer[], const char *string, int bytes){


    return re_NULL;

} 

// -------- Funciones de memoria o algo así -------------

void *re_memcpy(void *dest, const void *src, re_size_t size){

unsigned char *d = dest;
const unsigned char *s = src;

while(size--) *d++ = *s++;
return dest;

}

void *re_memmove(void *dest, const void *src, re_size_t size){

unsigned char *d = dest;
const unsigned char *s = src;

if (d < s) while (size--) *d++ = *s++;
if (d > s) while (size--) *--d = *--s;

return dest;

}


