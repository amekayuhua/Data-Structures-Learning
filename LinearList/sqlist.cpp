#include <stdio.h>
#include <stdlib.h>

#define InitSize 10

typedef struct{
    int *data;
    int Maxsize;
    int length;
}SqList;

void InitList(SqList &L){
    L.data = (int *) malloc (sizeof(int)*InitSize);
    L.length =0;
    L.Maxsize = InitSize;
}

void ChgLength(SqList &L, int len){
    int *p = L.data;
    L.data = (int *) malloc (sizeof(int)*(len + L.Maxsize));
    for(int i=0; i<L.length; i++){
        L.data[i] = p[i];
    };
    L.Maxsize += len;
    free(p);
};

void PrintList(SqList L){
    printf("线性表内容:");
    for(int i=0; i<L.length; i++)
    {
        printf("%d", L.data[i]);
    };
    printf("\n长度为%d\n", L.length);
};

bool InsertData(SqList &L, int i, int value){
    if (i<1 || i>L.length+1) {
        printf("插入位置 %d 不合法！\n", i);
        return false;
    }

    if (L.length>=L.Maxsize) return false;

    for (int j=L.length-1; j>=i-1; j--) {
        L.data[j+1] = L.data[j];
    };

    L.data[i-1] = value;
    L.length++;
    return true;
};

bool DeleteData(SqList &L, int i, int &value){
    if (i<1 || i>L.length) return false;
    value = L.data[i-1];
    for (int j=i; j<L.length; j++) L.data[j-1] = L.data[j];
    L.length--;
    return true;
};

int main(){
    SqList L;
    InitList(L);
    PrintList(L);
    InsertData(L, 1, 2);
    PrintList(L);
    printf("当前的最大长度是: %d\n", L.Maxsize);
    return 0;
}
