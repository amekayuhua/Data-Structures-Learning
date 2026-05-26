#include <stdio.h>
#include <stdlib.h>

#define MaxSize 10 //0-9

typedef struct {
    int data[MaxSize];
    int front, rear;
} SqQueue;

// 注意所有移动头尾指针的操作都需要加上取模运算以在逻辑上实现队列的首尾连接

// 2.rear指向队尾元素 先移动后插入
void InitQueue(SqQueue &Q) {
    Q.front = 0;
    Q.rear = MaxSize - 1;
}

// a.牺牲一个存储单元
bool EnQueue(SqQueue &Q, int e) {
    // 判断队满的条件
    if ((Q.rear + 2)%MaxSize == Q.front) return false;

    Q.rear = (Q.rear + 1)%MaxSize; 
    Q.data[Q.rear] = e;
    return true;
}

bool DeQueue(SqQueue &Q, int &e) {
    // 判断队空的条件
    if ((Q.rear + 1)%MaxSize == Q.front) return false;

    e = Q.data[Q.front];
    Q.front = (Q.front + 1)%MaxSize;
    return true;
}
