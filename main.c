#include <stdio.h>

/* 入力値の2進数ビット列を逆順にした値をポインタ経由で格納する関数 */
void reverse_binary_bits(const int *input_ptr, int *reversed_ptr)
{
    int remaining_value = *input_ptr;
    int reversed_value = 0;

    /* 下位ビットから順に取り出し、上位ビットへ詰め直して反転する */
    while (remaining_value > 0)
    {
        reversed_value = (reversed_value << 1) | (remaining_value & 1);
        remaining_value >>= 1;
    }

    *reversed_ptr = reversed_value;
}

int main(void)
{
    int input_number = 0;
    int reversed_number = 0;

    if (scanf("%d", &input_number) != 1)
    {
        return 1;
    }

    /* 0以下の入力は仕様どおりNGとして終了する */
    if (input_number <= 0)
    {
        printf("NG");
        return 0;
    }

    reverse_binary_bits(&input_number, &reversed_number);
    printf("%d,%d", input_number, reversed_number);
    return 0;
}