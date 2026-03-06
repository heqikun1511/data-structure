#include<stdio.h>
#include<string.h>
struct book
{
    int isbn;
    char bookname[20];
    double price;
};
int main(){
    struct book b;
    b.isbn=767676;
    strcpy(b.bookname,"java");
    printf("%s",b.bookname);
    return 0;


}
