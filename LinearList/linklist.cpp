#include <stdio.h>
#include <stdlib.h>


// 定义

typedef struct LNode{
    int data;
    struct LNode *next;
}LNode, *LinkList;

// 带头结点
bool InitList1(LinkList &L) {
    L = (LNode *) malloc (sizeof(LNode));
    if (L == NULL) return false;

    L->next = NULL;
    return true;
}

// 不带头节点
bool InitList2(LinkList &L) {
    L = NULL;
    return true;
};


// 插入删除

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
    return true;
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


// 查找

// 按位查找
LNode * GetItem(LinkList L, int i) {
    if (i<0) return NULL;   // 头节点也可以允许被查找 封装为函数供其他函数丝滑引用

    LNode* p = L;
    int j = 0;
    while (p!=NULL && j<i) {    // 此时我们只需要找到第i个节点即可 无需考虑i-1
        p = p->next;
        j++;
    }

    return p;
}

// 按位序插入操作优化为
// bool ListInsert(LinkList &L, int i, int e) {
//     if (i<1) return false;

//     // 定位位序为i-1的节点
//     LNode *p = GetItem(L, i-1);

//     // 新节点插入i-1元素后
//     return InsertNextNode(p, e);
// }

// 按值查找
LNode* LocateItem(LinkList L, int e) {
    LNode* p = L->next; // 跳过头节点 从第一个节点开始
    while (p->data!=e && p!=NULL) {
        p = p->next;
    }
    return p;
}


// 求表长
int len(LinkList L) {
    LNode* p = L;
    int length = 0;
    while (p->next!=NULL) {
        p = p->next;
        length++;
    }
    return length;
}


// 单链表的建立

// 尾插法
LinkList MakeListFromTail (LinkList &L) {
    InitList1(L);
    LNode *p, *r = L;
    int x;
    scanf("%d", &x);
    while (x!=9999) {
        p = (LNode*) malloc (sizeof(int));
        p->data = x;
        r->next = p;    // r作为L的替身 保持“L”向链表尾部移动而不改变L
        r = p;
        scanf("%d", &x);
    }
    r->next = NULL;
    return L;
}

// 头插法
LinkList MakeListFromHead (LinkList &L) {
    InitList1(L);

    int x;
    scanf("%d", &x);

    while (x!=9999){
        LNode *p = (LNode *) malloc (sizeof(LNode));
        if (p == NULL) return L;

        p->data = x;
        p->next = L->next;
        L->next = p;

        scanf("%d", &x);
    }
    
    return L;
}

// 无头节点的头插法
LinkList NoHeadNodeInsert (LinkList &L) {
    InitList2(L);

    int x;
    scanf("%d", &x);

    while (x!=9999) {
        LNode *p = (LNode *) malloc (sizeof(LNode));
        if (p==NULL) return L;

        p->data = x;

        p->next = L;
        L = p;

        scanf("%d", &x);
    }

    return L;
}

int main() {
    LinkList L;
    MakeListFromTail(L);
    printf("链表长度为%d", len(L));
    return 0;
}

