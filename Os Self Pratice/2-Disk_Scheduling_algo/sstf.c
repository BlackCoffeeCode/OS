#include<stdio.h>
#include<stdlib.h>
#define max 24444

void sstf(int head,int queue[],int n){
    int vis[n];
    for(int i=0;i<n;i++){
        vis[i] = 0;
    }
    int seek_time = 0;
    for(int i=0;i<n;i++){
        int min_distance = max;
        int min_idx = -1;
        for(int j=0;j<n;j++){
            if(!vis[j]){
                if(min_distance>abs(head-queue[j])){
                    min_distance = abs(head-queue[j]);
                    min_idx = j;
                }
            }
        }

        vis[min_idx] = 1;
        seek_time += min_distance;
        head = queue[min_idx];
        printf(" -> %d",queue[min_idx]);
    }
    printf("\nTotal Seek Time = %d\n", seek_time);
}

int main(){
    int n, head;
    printf("Enter the no. of requests: ");
    scanf("%d",&n);

    int queue[n];

    printf("Enter the requests (disk positions): \n");
    for(int i=0;i<n;i++){
        printf("Enter the position of request %d : ",i+1);
        scanf("%d", &queue[i]);
    }

    printf("Enter the current head position: ");
    scanf("%d",&head);
    sstf(head,queue,n);


    return 0;
}