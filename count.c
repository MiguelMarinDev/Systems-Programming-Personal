#include <stdio.h>
#include <ctype.h>

int main (int argc, char** argv){
    int c = 0;
    int bytes = 0;
    int words = 0;
    int lines = 0;
    int in_word = 0;
    while((c = fgetc(stdin)) != EOF){
        bytes++;
        if(c == '\n'){
            lines++;
        }
        if(isspace(c)){
            in_word = 0;
        }else if(!in_word){
            in_word = 1;
            words++;
        }
    }
    printf("%d %d %d\n", lines, words, bytes);
    return 0;
}