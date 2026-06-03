#include <stdio.h>
#include <stdlib.h>

// 作为节点只存储数据
struct LinkNode {
    int data;
    struct LinkNode *next;
};

// 作为链队只存储头尾指针
struct LinkQueue {
    LinkNode *front, *rear;
};

// 初始化带头结点的链队
void InitLQueue(LinkQueue &Q) {
    Q.front = Q.rear = (LinkNode *) malloc (sizeof(LinkNode));
    Q.front->next = NULL;
}

// 判空
bool IsEmpty(LinkQueue Q) {
    return Q.front == Q.rear;
}

// 入队操作
bool EnQueue(LinkQueue &Q, int e) {
    LinkNode *p = (LinkNode *) malloc (sizeof(LinkNode));
    if (p == NULL) return false;

    p->data = e;
    p->next = NULL;
    Q.rear->next = p;
    Q.rear = p;
    return true;
}

// 出队操作
bool DeQueue(LinkQueue &Q, int &e) {
    if (IsEmpty(Q)) return false;

    LinkNode* p = Q.front->next;
    e = p->data;
    Q.front->next = p->next;
    if (p == Q.rear) Q.rear = Q.front;
    free(p);
    return true;
}