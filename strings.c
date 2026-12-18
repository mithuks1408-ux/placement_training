#include<stdio.h>
#include<string.h>
int main()
{
    //strings declaration
    char name[20]="mithu";
    char name1[]="elakiya";
    char name2[]={'d','h','a','k','s','h','a','k','u','t','t','y','\0'};
    printf("%s\n",name);
    //user input
    char name3[20];
    scanf("%s",&name3);
    printf("%s\n",name3);
    getchar();
    char greet[30];
    fgets(greet,sizeof(greet),stdin);
    printf("%s\n",greet);
    //string functions
    char programming[30]="Java Programming";
    printf("%d\n",strlen(programming));
    char a[20]="Node.js";
    char b[20];
    strcpy(b,a);
    printf("%s\n",b);
    char c[20]="booma";
    char d[]="lakshmi";
    strcat(c,d);
    printf("%s ",c);
    printf("%s\n",d);
    char e[20]="booma";
    char f[]="booma";
    printf("%d\n",strcmp(e,f));
    //ASCII
    char ch;
    scanf("%c",&ch);
    printf("%d\n",ch);
    int ch;
    scanf("%d",&ch);
    printf("%c\n",ch);
    char ch='A';
    ch=ch+32;
    printf("%c",ch);
}