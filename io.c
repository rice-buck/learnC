#include <stdio.h>
 //counts characters, new lines, tabs, and spaces
 int main()
 {
    int c;
    int total = 0, nl = 0, t = 0, s = 0;

    while((c = getchar()) != EOF){
        ++total; //always add one character
        if(c == '\n') ++nl;
        if(c == '\t') ++t;
        if(c == ' ') ++s;
    }
    printf("Number of characters: %d\n Number of new lines: %d\n Number of tabs: %d\n Number of spaces: %d\n", total, nl, t, s);

    return 0;
 }