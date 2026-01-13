#include <stdio.h>


char NIG[30];
int GER;

int main()
{
    printf("name");
    scanf("%s",&NIG );
    printf("age");
    scanf("%d",&GER );

    FILE *fp;

    fp = fopen("file2.txt", "w");

    if (fp == NULL)
    {
        printf("Mai Tong Doo");
        return 1;
    }

    fprintf(fp, "%s\n",NIG);
    fprintf(fp, "%d\n",GER);
    fclose(fp);
}