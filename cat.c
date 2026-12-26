//THIS IS AN MVP NOT THE FINAL RESULT
#include <stdio.h>
#include <string.h>
int main(int argc, char *argv[]){
    FILE *filep;
    const char *base=argv[1];
    char filename[strlen(base) + sizeof(".txt")];
    snprintf(filename,sizeof(filename),"%s.txt",base);
    filep = fopen(filename,"r");
    char text[100];
    fgets(text,sizeof(text),filep);
    printf("%s",text);
    fclose(filep);
    return 0;
}
