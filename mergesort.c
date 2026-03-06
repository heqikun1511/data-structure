#include<stdio.h>

void merge(int*data,int left,int mid,int right)
{   
    int temp[100];
    int i=left;
    int j=mid+1;
    int k=0;
    while(i<=mid&&j<=right){
        if(data[i]<data[j]){
            temp[k++]=data[i++];
        }
        else{
            temp[k++]=data[j++];
        }
    }
    while(i<=mid){
        temp[k++]=data[i++];
    }
    while(j<=right){
        temp[k++]=data[j++];
    }
    for(int t=0;t<k;t++){
        data[left+t]=temp[t];
    }




}
void mergesort(int *data;int left;int right){
    if(left<right)
    {
        int mid=(left+right)/2;
        mergesort(data,left,mid);
        mergesort(data,mid+1;right);
        merge(data,left,mid right);
    }
}
int main(){





    return 0;
}