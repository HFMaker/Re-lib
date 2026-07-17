#ifndef RE_LIB_H
#define RE_LIB_H 

#define re_NULL 0

typedef unsigned long re_size_t;
re_size_t re_strlen(const char *str);
int re_strcmp(const char *str1, const char *str2);
re_size_t re_strcspn(const char *str, const char *obj);
char* re_strcat(const char *restrict source, char *restrict dest);
int re_strcpy(char *string , char buffer[]);
int re_tolower(char string[]);
int re_toupper(char string[]);
char* re_strchr(char *string, const char chr);
char* re_strrchr(char *string, const char chr);
char* re_strstr(const char *str1, const char*str2);



#endif
