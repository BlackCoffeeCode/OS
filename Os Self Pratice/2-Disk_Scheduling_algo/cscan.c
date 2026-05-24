#include<stdio.h>
#include<stdlib.h>
#define max 200

void sort(int arr[],int n){
    for(int i=0;i<n;i++){
        for(int j=0;j<n-i-1;j++){
            if(arr[j]>arr[j+1]){
                int temp = arr[j];
                arr[j] = arr[j+1];
                arr[j+1]= temp;
            }
        }
    }
}

void cscan(int arr[],int n,int head,int dir){
    sort(arr,n);
    int seek_time = 0;
    int left[n];
    int right[n];
    int l =0;
    int r =0;
    for(int i=0;i<n;i++){
        if(arr[i]<head){
            left[l++] = arr[i];
        }
        else{
            right[r++] = arr[i];
        }
    }
    printf("%d",head);
    if(dir == 0){
        for(int i=l-1;i>=0;i--){
            seek_time += abs(head - left[i]);
            head = left[i];
            printf(" -> %d",left[i]);
        }
        seek_time += abs(head-0);
        printf(" -> %d",0);
        head = max;
        seek_time+=abs(max-head);
        printf(" -> %d",max);
        for(int i=r-1;i>=0;i--){
            seek_time += abs(head - right[i]);
            head = right[i];
            printf(" -> %d",right[i]);
        }
    }
    else{
        for(int i=0;i<r;i++){
            seek_time += abs(head - right[i]);
            head = right[i];
            printf(" -> %d",right[i]);
        }
        seek_time+=abs(max-head);
        printf(" -> %d",max);
        head =0;
        seek_time += abs(head-0);
        printf(" -> %d",0);
        for(int i=0;i<l;i++){
            seek_time += abs(head - left[i]);
            head = left[i];
            printf(" -> %d",left[i]);
        }
    }
    printf("\nTotal Seek Time = %d\n", seek_time);
}
int main(){
    int n;
    printf("Enter the no or disks tasks : ");
    scanf("%d",&n);
    int arr[n];
    for(int i=0;i<n;i++){
        printf("Enter the position of task %d :",i+1);
        scanf("%d",&arr[i]);
    }
    printf("Enter the position of current head: ");
    int head;
    scanf("%d",&head);
    int dir;
    printf("Enter the direction 1 for right 0 for left : ");
    scanf("%d",&dir);

    cscan(arr,n,head,dir);
    return 0;
}