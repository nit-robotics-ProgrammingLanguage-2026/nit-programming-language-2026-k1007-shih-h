#include <stdio.h>

#define MAX_RECORDS 20

typedef struct {
    int id;
    int score;
} Record;

int main(void)
{
    int n;
    Record arr[MAX_RECORDS];
    if (scanf("%d", &n) != 1) return 0;

    if (n < 0 || n > MAX_RECORDS) return 0;

    for (int i = 0; i < n; i++)
    {
        if (scanf("%d %d", &arr[i].id, &arr[i].score) != 2) return 0;
    }

    /* score 降順、同点時は id 昇順になるよう並べ替える */
    for (int i = 0; i < n - 1; i++)
    {
        int best = i;
        for (int j = i + 1; j < n; j++)
        {
            if (arr[j].score > arr[best].score ||
                (arr[j].score == arr[best].score && arr[j].id < arr[best].id))
            {
                best = j;
            }
        }
        if (best != i)
        {
            Record temp = arr[i];
            arr[i] = arr[best];
            arr[best] = temp;
        }
    }

    for (int i = 0; i < n; i++)
    {
        printf("%d:%d\n", arr[i].id, arr[i].score);
    }

    return 0;
}