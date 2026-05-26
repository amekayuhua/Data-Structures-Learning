#include <stdio.h>
#include <stdlib.h>

#define MaxSize 10 //0-9

typedef struct {
    int data[MaxSize];
    int front, rear;
} SqQueue;

// 注意所有移动头尾指针的操作都需要加上取模运算以在逻辑上实现队列的首尾连接

// 1.rear指向队尾元素后一个位置 先插入后移动
void InitQueue(SqQueue &Q) {
    Q.front = Q.rear = 0;
}

// a.牺牲一个存储单元
bool EnQueue(SqQueue &Q, int e) {
    // 判断队满的条件
    if ((Q.rear + 1)%MaxSize == Q.front) return false;

    Q.data[Q.rear] = e;
    Q.rear = (Q.rear + 1)%MaxSize;
    return true;
}

bool DeQueue(SqQueue &Q, int &e) {
    // 判断队空的条件
    if (Q.rear == Q.front) return false;

    e = Q.data[Q.front];
    Q.front = (Q.front + 1)%MaxSize;
    return true;
}


