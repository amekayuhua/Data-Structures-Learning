#include <stdio.h>
#include <stdlib.h>

typedef struct DNode {
    int data;
    struct DNode *prior, *next; // 前驱和后继指针
}DNode, *DLinkList;

// 初始化带头结点的双链表
bool InitDLinkList(DLinkList &L) {
    L = (DNode *) malloc (sizeof(DNode));
    if (L==NULL) return false;

    L->prior = NULL;
    L->next = NULL;
    return true;
}

// 判断双链表是否为空
bool Empty(DLinkList L) {
    return L->next == NULL;
}

// 在p节点后插入s节点 后插操作
bool InsertNextDnode(DNode *p, DNode *s) {
    if (p==NULL || s==NULL) return false;

    s->next = p->next;
    s->prior = p;
    if (p->next!=NULL) p->next->prior = s;
    p->next = s;
    return true;
}

// 删除p节点的后继节点
bool DelNextDNode(DNode *p) {
    if (p==NULL) return false;

    DNode *q = p->next;
    if (q==NULL) return false;

    p->next = q->next;
    if (q->next!=NULL) q->next->prior = p;
    free(q);
    return true;
}

// 销毁双链表
void DestoryDLinkList(DLinkList &L) {
    while (L->next!=NULL) DelNextDNode(L);
    free(L);
    L = NULL;
}

void testDLinkList() {
    DLinkList L;
    InitDLinkList(L);
}

int main() {
    return 0;
}