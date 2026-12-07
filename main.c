#include <stdio.h>

typedef struct {
    int id;
    int price;
    int qty;
} Item;

int main(void)
{
    Item items[5];
    Item *p;

    /* 構造体へのポインタ p を使い、アロー演算子で各メンバに読み込む */
    for (p = items; p < items + 5; p++)
    {
        scanf("%d %d %d", &p->id, &p->price, &p->qty);
    }

    p = items;
    int total = 0;
    int max_val = p->price * p->qty;
    int max_id = p->id;

    /* 在庫金額 price*qty を合計し、最大の商品 id を探す */
    for (p = items; p < items + 5; p++)
    {
        int val = p->price * p->qty;
        total += val;
        if (val > max_val)
        {
            max_val = val;
            max_id = p->id;
        }
    }

    printf("total=%d max_id=%d\n", total, max_id);
    return 0;
}
