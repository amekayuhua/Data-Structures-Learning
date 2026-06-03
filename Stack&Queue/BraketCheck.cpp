#include <stdio.h>
#include <stdlib.h>

#define MaxSize 10

// 假设字符串中只含有括号
bool BraketCheck(char str[], int length) {
    char data[MaxSize];
    int top = 0;    // 指针总是指向栈顶的下一个元素
    
    for (int i = 0; i < length; i++) {
        // 读取到左括号就入栈
        if (str[i] == '(' || str[i] == '[' || str[i] == '{' ) {
        data[top] = str[i];
        top++;
        } 
        else {  // 读取到右括号
            // 栈空
            if (top == 0) return false;
            // 符号不匹配
            top--;  // 先前移指针
            char topelem = data[top];   // 再返回栈顶的值
            if (topelem == '(' && str[i] != ')') return false;
            if (topelem == '[' && str[i] != ']') return false;
            if (topelem == '{' && str[i] != '}') return false;
        }
    }
    // 最后栈为空则符号匹配成功
    return top == 0;
}

int main() {
    int length;
    if (scanf("%d", &length) != 1) return 0;
    char test[length + 1];
    scanf("%s", test);
    BraketCheck(test, length);

    if (BraketCheck(test, length)) {
        printf("\n匹配成功\n");
    } else {
        printf("\n匹配失败\n");
    }
    return 0;
}