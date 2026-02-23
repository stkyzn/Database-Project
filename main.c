#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>
// my first project which is making a database engine from scratch using C
int main(){
    char* line = NULL;
    size_t len = 0;
    ssize_t read;
    while(1){
        printf("db > ");
        read = getline(&line,&len,stdin);
        if(read == -1) break; // there is an input error here
        line[strcspn(line,"\n")] = '\0';
        if(strcmp(line,"exit") == 0) break; // user wanted to exit the program
        printf("The input is : %s\n",line);
    }


    free(line);


    return EXIT_SUCCESS;
}