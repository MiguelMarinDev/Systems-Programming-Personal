#include <stdio.h>

int main(int argc, char *argv[]){
    for(int i = 1; i < argc; i++){
        if(i > 1){
            putchar(' ');
        }
        fputs(argv[i], stdout); 
    }
    putchar('\n');

    if(fflush(stdout) == EOF || ferror(stdout)){
        perror("say: write error");
        return 1;
    }
    return 0;
} 
