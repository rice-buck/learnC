#include <stdio.h>

//replaces tabs, backspaces, newlines, and backslashes with their respective escape sequence
int main(){
    int c;

        while((c = getchar()) != EOF){
            if(c == '\t') { 
                printf("\\t"); 
            }
            else if(c == '\b') {
                printf("\\b");
            }
            else if(c == '\\') {
                printf("\\\\");
            }
            else if(c == '\n') {
                printf("\\n\n");
            } else {
                printf("%c", c);
            }
        }
    return 0;
}