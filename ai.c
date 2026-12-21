/* TODO: 仕様を AI に渡して生成したプログラムをここに保存してください */
#include <stdio.h>

typedef struct {
    int id;
    int score;
} Record;

int main(void)
{
    int n;
    Record arr[20];

    if (scanf("%d", &n) != 1)
    {
        return 0;
    }

    for (int i = 0; i < n; i++)
    {
        if (scanf("%d %d", &arr[i].id, &arr[i].score) != 2)
        {
            return 0;
        }
    }

    /* score の降順のみで並べ替え（同点時の id 昇順を考慮していない） */
    for (int i = 0; i < n - 1; i++)
    {
        for (int j = i + 1; j < n; j++)
        {
            if (arr[j].score > arr[i].score)
            {
                Record tmp = arr[i];
                arr[i] = arr[j];
                arr[j] = tmp;
            }
        }
    }

    for (int i = 0; i < n; i++)
    {
        printf("%d:%d\n", arr[i].id, arr[i].score);
    }

    return 0;
}