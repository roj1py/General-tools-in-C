#include <stdio.h>
#include <string.h>

int main(int argc, char *argv[]){
    FILE *fptr;
    if (argc < 2) {
        fprintf(stderr, "Usage: %s <name without .txt>\n", argv[0]);
        return 1;
    }
    const char *base = argv[1];
    char filename[strlen(base) + sizeof(".txt")];
    snprintf(filename, sizeof(filename), "%s.txt", base);
    fptr = fopen(filename,"r");
    if (fptr == NULL) {
        perror(filename);
        return 1;
    }
    char text[100],search[argc+1],result[100];
    int found=0,j=0;
    if (fgets(text,100,fptr) == NULL) {
        fprintf(stderr, "Could not read a line from %s\n", filename);
        fclose(fptr);
        return 1;
    }
    fclose(fptr);
    printf(" %s\n",text);
    printf("Enter the string you want to search: ");
    scanf(" %[^\n]",search);
    char temp[strlen(search)+1];
    while(!found){
        for(int i=0;i<strlen(search);i++){
            temp[i]=text[j];
            j++;
        }
        temp[strlen(search)]='\0';
        if(strcmp(temp,search)==0) {
            found=1;
            printf("Found\n");
        }
        else if(j==strlen(text)){ printf("not Found"); break;}
        else{j=j-(strlen(search)-1);}


    }
}
