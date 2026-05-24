#include <stdio.h>
#include <stdlib.h>

#define MaxSize 10

typedef struct {
    int data;
    int next;
} SLinkList[MaxSize];

void InitSLinkList(SLinkList &L) {
    printf("%d", sizeof(L));
    L[0].data = 0;
    L[0].next = -1;
    for (int i=1; i<MaxSize; i++) L[i].next = -2;
}

int main() {
    SLinkList L;
    InitSLinkList(L);
    printf("%d", sizeof(L));
    return 0;
}