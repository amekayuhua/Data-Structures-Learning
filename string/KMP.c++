#include <stdio.h>
#include <stdlib.h>

#define MAXLEN 255
//定长
typedef struct {
    char ch[MAXLEN];
    int length;
} SString;

// 可变
typedef struct {
    char *ch;
    int length;
} HString;

// HString S;
// S.ch = (char *) malloc (MAXLEN * sizeof(char));
// S.length = 0;

// void Gen_Next(SString T, int next[]) {
// }

int Index_KMP(SString S, SString T, int next[]) {
    int i = 1, j = 1;
    while (i<=S.length && j<=T.length) {
        if (S.ch[i] == T.ch[j]) {
            i++;
            j++;
        }
        else
            j=next[j];
    }
    if (j>T.length) {
        return i - T.length;
    }
    else return 0;
}