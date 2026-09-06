#ifndef RE_LIB_H
#define RE_LIB_H 
#define re_NULL 0

#define リーヌル 0
#define リタルヌ return
#define ウアイラ while
#define フォル for
#define ブレイク break
#define イフ if
#define エルス else


typedef int イント;
typedef char チャル;
typedef const char コンスとチャル;
typedef long ロング;
typedef unsigned long リーサイズT;





typedef unsigned long re_size_t;
re_size_t re_strlen(const char *str);
リーサイズT リーストリンレン(コンスとチャル *ストリ);
int re_strcmp(const char *str1, const char *str2);
re_size_t re_strcspn(const char *str, const char *obj);
char* re_strcat(const char *restrict source, char *restrict dest);
char* re_strcpy(char buffer[], const char *string);
int re_tolower(char string[]);
int re_toupper(char string[]);
char* re_strchr(char *string, const char chr);
char* re_strrchr(char *string, const char chr);
char* re_strstr(const char *str1, const char*str2);
char* re_strncpy(char buffer[], const char *string,  int bytes);
void *re_memcpy(void *dest, const void *src, re_size_t size);
void *re_memmove(void *dest, const void *src, re_size_t size);





#endif



