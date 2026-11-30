#ifndef RE_LIB_H
#define RE_LIB_H 
#define reNULL 0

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
re_size_t reStrlen(const char *str);
リーサイズT リーストリンレン(コンスとチャル *ストリ);
int reStrcmp(const char *str1, const char *str2);
re_size_t reStrcspn(const char *str, const char *obj);
char* reStrcat(const char *restrict source, char *restrict dest);
char* reStrcpy(char buffer[], const char *string);
int reTolower(char string[]);
int reToupper(char string[]);
char* reStrchr(char *string, const char chr);
char* reStrrchr(char *string, const char chr);
char* reStrstr(const char *str1, const char*str2);
char* reStrncpy(char buffer[], const char *string,  int bytes);
void *reMemcpy(void *dest, const void *src, re_size_t size);
void *reMemmove(void *dest, const void *src, re_size_t size);





#endif



