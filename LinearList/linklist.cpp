#include <stdio.h>
#include <stdlib.h>

typedef struct LNode{
    int data;
    struct LNode *next;
}LNode, *LinkList;

// 带头结点
bool InitList(LinkList &L) {
    L = (LNode *) malloc (sizeof(LNode));
    if (L == NULL) return false;
    L->next = NULL;
    return true;
}

// 不带头节点
bool InitList(LinkList &L) {
    L->next = NULL;
    return true;
};

// 按位序插入
bool ListInsert(LinkList &L, int i, int e) {
    // 输入位序合法性判断
    if (i<1) return false;

    // 定位位序为i-1的节点
    LNode *p = L;
    int j = 0;  // j为目前指向第几个节点
    while (p!=NULL && j<i-1) {      // p需要指向待插入位置的前一个节点
        p = p->next;
        j++;
    }
    if (p == NULL) return false;

    // 为新节点插入数据并连入链表中
    LNode *s = (LNode *) malloc (sizeof(int)); // 为新节点分配空间
    if(s==NULL) return false;
    s->data = e;    // e存入新节点的数据域
    s->next = p->next;  // 新节点的指针与域指向下一个节点
    p->next = s;    // 上个节点的指针域指向新节点
    return true;
}

// 按节点后插
bool InsertNextNode(LNode *p, int e) {
    if (p==NULL) return false;

    LNode *q = (LNode *) malloc (sizeof(int));
    if (q==NULL) return false;

    q->data = e;
    q->next = p->next;
    p->next = q;
    return true;
}

// 按节点前插
bool InsertPriorNode(LNode *p, int e) {
    if (p==NULL) return false;

    LNode *q = (LNode *) malloc (sizeof(int));
    if (q==NULL) return false;

    // 插入节点
    q->next = p->next;
    p->next = q;

    // 交换数据
    q->data = p->data;
    p->data = e;
}

// 按位序删除
bool DeleteNode(LinkList &L, int i, int &e) {
    if (i<1) return false;

    LNode *p = L;
    int j = 0;
    while (p!=NULL && j<i-1) {
        p = p->next;
        j++;
    }
    if (p==NULL || p->next==NULL) return false;

    LNode *nextnode = p->next;
    e = nextnode->data;
    p->next = nextnode->next;
    free(nextnode);
    return true;
}

// 删除指定节点p （不考虑p为最后一个节点）
bool DelNode(LNode *p) {
    if (p->data==NULL) return false;

    LNode *nextnode = p->next;
    p->data = nextnode->data;
    p->next = nextnode->next;
    free(nextnode);
    return true;
} 

int main() {
    return 0;
}

