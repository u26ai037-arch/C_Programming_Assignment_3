#include <stdio.h>
struct Book {
    char title[100];
    char author[100];
    int pages;
    float price;
};
struct Book readBook() {
    struct Book b;
    printf("Enter title: ");
    scanf(" %[^\n]", b.title);
    printf("Enter author: ");
    scanf(" %[^\n]", b.author);
    printf("Enter pages: ");
    scanf("%d", &b.pages);
    printf("Enter price: ");
    scanf("%f", &b.price);
    return b;
}
void displayBook(struct Book b) {
    printf("\n--- Book Information ---\n");
    printf("Title : %s\n", b.title);
    printf("Author: %s\n", b.author);
    printf("Pages : %d\n", b.pages);
    printf("Price : %.2f\n", b.price);
}
int main() {
    struct Book b = readBook();
    displayBook(b);
    return 0;
}