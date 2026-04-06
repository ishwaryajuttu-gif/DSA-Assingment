#include <stdio.h>
#define MAX 100

char stack[MAX];
int top = -1;

void push(char item) 
{ 
if (top < MAX - 1) 
    {
        top++;
        stack[top] = item;
    }
}
char pop() 
{ 
if (top == -1) 
    {
        return -1;
    } 
    else
    {
        int value = stack[top];
        top--;
        return value;
    }
}

int main() {
    char exp[MAX];
    printf("Enter an expression: ");
    scanf("%s", exp);

    int balanced = 1;
    for (int i = 0; exp[i] != '\0'; i++) {
        if (exp[i] == '(') 
        {
            push(exp[i]);
        }
        else if (exp[i] == ')') {
            if (top == -1) 
            { 
                balanced = 0; 
                break; 
            }
            pop();
        }
    }
    if (balanced==1 && top == -1) 
    {
        printf("Balanced Expression\n");
    }
    else 
    {
        printf("Not Balanced\n");

    }
    return 0;
}