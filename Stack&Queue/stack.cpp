#include <stdio.h>
#include <stdlib.h>

#define MaxSize 10

typedef struct {
    int data[MaxSize];
    int top;
} SqStack;

void InitStack(SqStack &S) {
    S.top = -1;
}

bool EmptyStack(SqStack S) {
    return S.top == -1;
}

bool Push(SqStack &S, int e) {
    if (S.top == MaxSize - 1) return false;

    S.top++;
    S.data[S.top] == e;
    return true;
}

bool Pop(SqStack &S, int &e) {
    if (S.top == -1) return false;

    e = S.data[S.top];
    S.top--;
    return true;
}

bool GetTop(SqStack S, int &e) {
    if (S.top == -1) return false;

    e = S.data[S.top];
    return true;
}