#include <stdio.h>
#define S 5
int q[S], f = -1, r = -1, ch, v;

int main() {
    while (1) {
        printf("\n1.Enq 2.Deq 3.Peek 4.Disp 5.Exit: ");
        scanf("%d", &ch);
        if (ch == 1) {
            if ((r + 1) % S == f) 
            {
                printf("Full");
            }
            else {
                printf("Val: "); 
                scanf("%d", &v);
                if (f == -1) 
                {
                    f = 0;
                    r = (r + 1) % S; 
                    q[r] = v;
                }
            }
        } 
        else if (ch == 2) 
        {
            if (f == -1) 
            {
                printf("Empty");
            }
            else {
                printf("Out: %d", q[f]);
                if (f == r) 
                {
                    f = r = -1;
                }
                else 
                {
                    f = (f + 1) % S;
                }
            }
        } 
        else if (ch == 3) 
        {
            if (f == -1) {
                printf("Empty");
                return;
            }

            printf("Front: %d", q[f]);
        } 
        else if (ch == 4) {
            if (f == -1) 
            {
                printf("Empty");
            }
            else {
                for (int i = f; ; i = (i + 1) % S) {
                    printf("%d ", q[i]);
                    if (i == r) break;
                }
            }
        } 
        else 
        {
            break;
        }
    }
    return 0;
}