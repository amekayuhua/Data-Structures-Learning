#include <stdio.h>
#include <stdlib.h>

#define MaxSize 10 //0-9

// b.增加size变量记录队列长度 现在头尾指针可以在空满时都指向一个位置
typedef struct {
    int data[MaxSize];
    int front, rear;
    int size;
} SqQueue;

// 注意所有移动头尾指针的操作都需要加上取模运算以在逻辑上实现队列的首尾连接

// 1.rear指向队尾元素后一个位置 先插入后移动
void InitQueue(SqQueue &Q) {
    Q.front = Q.rear = Q.size = 0;
}

bool EnQueue(SqQueue &Q, int e) {
    // 判断队满的条件
    if (Q.rear == Q.front && Q.size == MaxSize) return false;

    Q.data[Q.rear] = e;
    Q.rear = (Q.rear + 1)%MaxSize;
    Q.size++;
    return true;
}

bool DeQueue(SqQueue &Q, int &e) {
    // 判断队空的条件
    if (Q.rear == Q.front && Q.size == 0) return false;

    e = Q.data[Q.front];
    Q.front = (Q.front + 1)%MaxSize;
    Q.size--;
    return true;
}
