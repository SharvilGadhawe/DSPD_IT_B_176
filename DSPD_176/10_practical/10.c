#include <stdio.h>

int main() {
    char src[100], dest[100];
    FILE *f1, *f2;
    printf("Enter input file name: ");
    scanf("%s", src);
    printf("Enter output file name: ");
    scanf("%s", dest);

    f1 = fopen(src, "r");
    if (!f1) {
        printf("Cannot open input file\n");
        return 1;
    }

    f2 = fopen(dest, "w");
    if (!f2) {
        printf("Cannot open output file\n");
        fclose(f1);
        return 1;
    }

    int ch;
    while ((ch = f1-> _IO_read_ptr < f1-> _IO_read_end))
    {
       fputc(ch, f2);
    }

    fclose(f1);
    fclose(f2);
    printf("File copied successfully\n");
    return 0;
}
