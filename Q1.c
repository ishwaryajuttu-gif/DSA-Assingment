#include <stdio.h>
#include <string.h>
#define MAX 100

int top = -1;
char stack[MAX];

void push(char item) {
    if (top < MAX - 1) 
    {
        top++;
        stack[top] = item;
    }
}

char pop() {
if (top == -1) {
    return -1;
} else {
    int value = stack[top];
    top--;
    return value;
}}

int main() {
    char str[MAX];
    printf("Enter a string to reverse: ");
    scanf("%s", str);
    
    int len = strlen(str);
    for (int i = 0; i < len; i++) 
    {
        push(str[i]);
    }
    
    printf("Reversed string: ");
    for (int i = 0; i < len; i++) 
    {
        printf("%c", pop());
    }
    printf("\n");
    return 0;
}