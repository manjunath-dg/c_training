#include<stdio.h>
#include<string.h>
viod main()
{
    char name [8] = "manjunth";
    char new [100]="hello";
    printf("length of string is %d\n",strlen(name));
    strcat(new,name);
    printf("%8",new);
    
}