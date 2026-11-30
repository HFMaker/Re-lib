#include "re:lib.h"


/*FUNCTIONS I COULD IMPLEMENTE NEXT:
 *strncpy(), strncat() & strncmp()
 *memset()
 * memcmp()
 * */

/*ALL THE FUNCTIONS I'VE IMPLEMENTED SO FAR
 *
 *strlen(), strcmp(), strcspn(), strcat(), strcpy(), tolower(), toupper()
 *strchr(), strrchr(), strstr(), strncpy(), memcpy(), memmove()
 *
 *
 * */

// ------ STRING FUNCTIONS ---------------

re_size_t reStrlen(const char *str){ 
    
    // reStrlen("Python"); -> 6
    // reStrlen(""); -> 0

    re_size_t count = 0; 
    while (*str++) count++;
    return count;

}

リーサイズT リーストリンレン(コンスとチャル *ストリ){

    //reStrlen() but in Katakana (meme functions btw)


    リーサイズT カウント = 0;
    ウアイラ (*ストリ++) カウント++;
    リタルヌ カウント;


}

char* reStrchr(char *string, const char chr){

    //char *city = Washington;
    //reStrchr(city, 'g'); -> char* to g
    //reStrchr(city, '#'); -> reNULL 

    if (!string) return reNULL;
    char **ptr = &string;
    while (*string != '\0'){ if (*string == chr) return *ptr; *string++;}

    return reNULL;

}

char* reStrrchr(char *string, const char chr){

    //char *movie = "Avengers: Endgame";
    //reStrrchr = (movie, 'a'); -> char* to a (*++char would be 'm')
    //reStrrchr = (movie, '@'); -> reNULL

    if (!string) return reNULL;
    int len = reStrlen(string);
    len--;
    
    while (string[len] != 0){
        char *ptr = &string[len];
        if (string[len] == chr) return (char*) ptr; 
        len--; 
    }

    return reNULL;
}

char* reStrstr(const char *str1, const char *str2){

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

    return reNULL;
}

int reStrcmp(const char *str1, const char *str2){
                                                
    // reStrmcp("Rust", "Rust"); -> 0;
    // reStrcmp("C++", "Ada"); -> Positive number
    // reStrcmp("Kotlin", "Swift"); -> Negative number
    
    unsigned char s1, s2;

    do {
    s1 = *str1++;
    s2 = *str2++;
    if (s1 == s2) continue;
    if (s1 != s2) break;
    } while (*str1 != '\0' && *str2 != '\0');

    return (int)s1 - (int)s2;

    
}

int reTolower(char string[]){

    //char name[] = "KIRITO"
    //reTolower(name);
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

int reToupper(char string[]){

    //char name[] = "Hatsune Miku"
    //reToupper(name);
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



re_size_t reStrcspn(const char *str, const char *obj){

    // reStrcspn("SubaruNatsuki\n", "\n"); -> 13

    int count = 0;
    while (*str++) {count++; if (*str == *obj) break;}
    return count;
}

char* reStrcat(const char *restrict source, char *restrict dest){

    //char word[64] = "Hola";
    // reStrcat("Adios", word); -> HolaAdios


    int i = reStrlen(dest);
    dest[i] = ' ';
    for (int j = 0; dest[j] != '\0' ; i++, j++, source++) dest[i] = *source;
    dest[i] = '\0';
    return dest;

}

char* reStrcpy(char buffer[], const char *string){

    //buffer[64] = "Hi there!";
    //reStrcpy(buffer, "How are you doing?");
    //printf("%s\n", buffer); -> How are you doing?

    
    if (!string || !buffer) return reNULL;
    int i = 0;
    while (string[i] != '\0') {buffer[i] = string[i], i++;}
    buffer[i] = '\0';
    return buffer;

}

char* reStrncpy(char buffer[], const char *string, int bytes){


    return reNULL;

} 

// -------- MEMORY FUNCTIONS -------------

void *reMemcpy(void *dest, const void *src, re_size_t size){

unsigned char *d = dest;
const unsigned char *s = src;

while(size--) *d++ = *s++;
return dest;

}

void *reMemmove(void *dest, const void *src, re_size_t size){

unsigned char *d = dest;
const unsigned char *s = src;

if (d < s) while (size--) *d++ = *s++;
if (d > s) while (size--) *--d = *--s;

return dest;

}


