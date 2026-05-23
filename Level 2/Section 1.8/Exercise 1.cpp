#include <stdio.h>

struct Article {
    int articleNumber;
    int quantity;
    char description[21];
};

void Print(struct Article *p) {
    printf("Article Number:%d\n", p->articleNumber);
    printf("Quantity:%d\n", p->quantity);
    printf("Description:%s\n", p->description);
}

int main() {
    struct Article article[2] = {
        {001, 10, "First Article"},
        {002, 20, "Second Article"}
    };
    for (int i = 0; i < 2; i++) {
        Print(&article[i]);
    }
    return 0;
}