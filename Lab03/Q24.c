
#include <stdio.h>

struct book
{
    char title[50];
    char author[50];
    float price;
};

void read(struct book *b)
{
    printf("Enter book title: ");
    scanf(" %49[^\n]", b->title);

    printf("Enter author name: ");
    scanf(" %49[^\n]", b->author);

    printf("Enter price: ");
    scanf("%f", &b->price);
}

void display(struct book *b)
{
    printf("\nBook Information\n");
    printf("Title: %s\n", b->title);
    printf("Author: %s\n", b->author);
    printf("Price: %.2f\n", b->price);
}

int main()
{
    struct book b;

    read(&b);
    display(&b);

    return 0;
}
