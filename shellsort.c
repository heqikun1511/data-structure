#include<stdio.h>

void shellsort(int*data,int len)
{
    int temp;
    int step=len/2;
    while(step>=1){
        for(int i=step;i<len;i++){
            if(data[i]<data[i-step]){
                temp=data[i];
                int j=i-step;
                // 向前寻找合适位置插入
                while(j>=0&&temp<data[j]){
                    data[j+step]=data[j];
                    j=j-step;
                }
                data[j+step]=temp;
            }
        }
        step=step/2;
   
    }





}
int main(){
    int data[]={47,37,22,33,77,12,52};
    int len=sizeof(data)/sizeof(data[0]);
    shellsort(data,len);
    for(int i=0;i<len;i++){
        printf("%d,",data[i]);
    }




}