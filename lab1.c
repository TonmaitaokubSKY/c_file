#include <stdio.h>

int main()
{
    FILE *fp;

    fp = fopen("file.txt", "w");

    if (fp == NULL)
    {
        printf("เปิดไฟล์ไม่ได้");
        return 1;
    }

    fprintf(fp, "้Hello C Programming \n");

    fclose(fp);
}