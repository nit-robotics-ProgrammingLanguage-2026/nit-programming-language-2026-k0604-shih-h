#include <stdio.h>

int main(void)
{
    int limit_number;
    long long filtered_sum = 0;

    if (scanf("%d", &limit_number) != 1)
    {
        return 1;
    }

    /* 負の数が入力された場合は NG を出力して終了する */
    if (limit_number < 0)
    {
        printf("NG");
        return 0;
    }

    for (int current_number = 1; current_number <= limit_number; current_number++)
    {
        if (current_number % 3 == 0 || current_number % 5 == 0)
        {
            continue;
        }
        filtered_sum += current_number;
    }

    printf("%lld", filtered_sum);
    return 0;
}