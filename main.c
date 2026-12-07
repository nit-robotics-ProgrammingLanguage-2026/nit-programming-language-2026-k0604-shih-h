#include <stdio.h>
int main(void)
{
    int limit_number;
    long long excluded_multiple_sum = 0;

    if (scanf("%d", &limit_number) != 1)
    {
        return 1;
    }

    /* 負の数が入力されたときは NG を表示して終了する */
    if (limit_number < 0)
    {
        printf("NG");
        return 0;
    }

    /* 3 の倍数でも 5 の倍数でもない整数を順に数えて合計する */
    for (int target_number = 1; target_number <= limit_number; target_number++)
    {
        if (target_number % 3 == 0 || target_number % 5 == 0)
        {
            continue;
        }
        excluded_multiple_sum += target_number;
    }

    /* 集計した合計値を表示する */
    printf("%lld", excluded_multiple_sum);
    return 0;
}