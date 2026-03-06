#include<stdio.h>


void swap(int *data,int m,int n)
{
    int temp=data[m];
    data[m]=data[n];
    data[n]=temp;
}

void adjust(int *data,int root,int len)
{
    int child;
    int temp=data[root];   // 保存当前根节点值
    // 左孩子下标
    child=2*root;


}