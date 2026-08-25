#include <stdio.h>
#include <stdlib.h>

int main()
{
    int T;
    scanf("%d", &T);
    while (T--)
    {
        int N;
        scanf("%d", &N);
        int A[N], B[N], top = -1, idx = 0;
        for (int i = 0; i < N; i++)
            scanf("%d", &A[i]);

        int sorted[N];
        for (int i = 0; i < N; i++)
            sorted[i] = A[i];
        // sort target
        for (int i = 0; i < N; i++)
            for (int j = i + 1; j < N; j++)
                if (sorted[i] > sorted[j])
                {
                    int tmp = sorted[i];
                    sorted[i] = sorted[j];
                    sorted[j] = tmp;
                }

        int targetIdx = 0;
        int stack[N];
        for (int i = 0; i < N; i++)
        {
            stack[++top] = A[i];
            while (top != -1 && stack[top] == sorted[targetIdx])
            {
                B[idx++] = stack[top--];
                targetIdx++;
            }
        }
        if (top == -1)
            printf("YES\n");
        else
            printf("NO\n");
    }
    return 0;
}