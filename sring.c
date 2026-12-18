#include <stdio.h>
#include <string.h>
int main()
{
    // string decl
    char name[20] = "jagan";
    char name1[] = "praveen";
    char name2[] = {'g', 'o', 'k', 'u', 'l', '\0'};
    printf("%s\n", name);
    // user input
    char name3[20];
    scanf("%s", &name3);
    printf("%s\n", name3);
    getchar();
    char greet[30];
    fgets(greet, sizeof(greet), stdin);
    printf("%s\n", greet);
    \\string fn char programming[30] = "java programming" printf("%d\n", strlen(programming));
    char c[20] = "node.js";
    char d[20];
    strcpy(d, c);
    printf("%s", d);
    char e[20] = "hello";
    char f[] = "world";
    printf("%d", strcmp(e, f));
    char g[20] = "java script";
    strrev(g);
    printf("%s", g);
    // ASCII
    char ch;
    scanf("%c".& ch);
    printf("%d\n" ch);
    char ch = 'A';
    ch = ch + 32;
    printf("%C", ch);
}