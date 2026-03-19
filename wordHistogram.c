#include <stdio.h>

int main(){
    //counts the number of letters in each word and displays it in a histogram
    int c, wl = 0;
    int nword[10];

    for(int i = 0; i < 10; ++i) 
        nword[i] = 0;

    while((c = getchar()) != EOF){
        if(c != ' '){
        ++wl;
        } else{
            ++nword[wl];
            wl = 0;
        }
    }
    
    for(int i = 1; i < 10; ++i){
        printf("%d Letter(s) occurences: %d | ", i, nword[i]);
        for(int j = 0; j <= nword[i]; ++j){
        if(j > 0) printf("#");
        }
        printf("\n");
    }
}