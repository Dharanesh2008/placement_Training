
#include<stdio.h>
#include<string.h>

int main()
{
    // String declaration
    char name[20]="jagan";
    char name1[]="praveen";
    char name2[]={'G','O','K','U','L','\0'};

    printf("Name: %s\n",name);
    printf("Name1: %s\n",name1);
    printf("Name2: %s\n",name2);

    // User input
    char name3[20];

    printf("\nEnter your name: ");
    scanf("%19s",name3);

    printf("Your name is: %s\n",name3);

    getchar();

    // Line or statement input
    char greet[30];

    printf("\nEnter a greeting: ");
    fgets(greet,sizeof(greet),stdin);

    printf("Greeting: %s",greet);

    // String functions

    // 1. strlen()
    char programming[30]="java programming";

    printf("\n\nString length: %zu\n",strlen(programming));

    // 2. strcpy()
    char a[20]="Node .js";
    char b[20];

    strcpy(b,a);

    printf("Copied string: %s\n",b);

    // 3. strcat()
    char c[20]="Hello ";
    char d[]="world";

    strcat(c,d);

    printf("Concatenated string: %s\n",c);

    // 4. strcmp()
    char e[20]="Hello ";
    char f[]="world";

    printf("String comparison: %d\n",strcmp(e,f));

    // 5. String reversal
    char g[20]="Java script";

    int len=strlen(g);

    printf("Reversed string: ");

    for(int k=len-1;k>=0;k--)
    {
        printf("%c",g[k]);
    }

    printf("\n");

    // ASCII conversion

    char m;

    printf("\nEnter a character: ");
    scanf(" %c",&m);

    printf("ASCII value: %d\n",m);

    int i;

    printf("Enter an ASCII value: ");
    scanf("%d",&i);

    printf("Character: %c\n",i);

    // Uppercase to lowercase
    char j='A';

    j=j+32;

    printf("Lowercase character: %c\n",j);

    return 0;
}
