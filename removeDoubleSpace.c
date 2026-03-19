#include <stdio.h>

int main(){
    int c;
    int c_last = '\0';

        while((c = getchar()) != EOF){
            if(!(c == ' ' && c_last == ' ')){
                printf("%c", c);
            }
            c_last = c;
        }
}
