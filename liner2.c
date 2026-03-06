#include<stdio.h>

#define MAXSIZE 100
typedef int ELem;

typedef struct{
    ELem data[MAXSIZE];
    int length;

}Seqlist;

void initlist(Seqlist*L){
    Seqlist *L=(Seqlist*)malloc(sizeof(Seqlist));
    L->data=(ELem*)malloc(sizeof(ELem)*MAXSIZE);
    L->length=0;
}
// 插入元素
int insert(Seqlist*L,int pos,ELem e){
    if(pos<=L->length){
        for(int i=L->length-1;i>=pos-1;i--){
            L->data[i+1]=L->data[i];

        }
        L->data[pos-1]=e;
        L->length++;
    }

}
int main(){
    Seqlist p;
    initlist(&p);
    printf("%d",p.length);


}