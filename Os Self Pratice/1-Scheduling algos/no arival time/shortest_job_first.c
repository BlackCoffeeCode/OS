#include<stdio.h>

void sort(int arr[],int n){
    for(int i=0;i<n;i++){
        for(int j=1;j<n-i-1;j++){
            if(arr[j]<arr[j-1]){
                int temp = arr[j];
                arr[j] = arr[j-1];
                arr[j-1] = temp;
            }
        }
    }
}
int main(){
    int n ;
    printf("Enter the number of processes : ");
    scanf("%d",&n);
    int bt[n],wt[n],tat[n];
    float awt =0,atat =0;
    printf("Enter the burst time for each process : \n");
    for(int i=0;i<n;i++){
        printf("Enter the burst time for the process %d : ",i+1);
        scanf("%d",&bt[i]);
    }

    sort(bt,n);
    printf("process\t BT\t  WT\t TAT \n");
    for(int i=0;i<n;i++){
        wt[i] = 0;
        tat[i] = 0;
        for(int j=0;j<i;j++){
            wt[i] += bt[j];
        }
        tat[i]  = wt[i]+bt[i];
        awt += wt[i];
        atat += tat[i];
        printf("%d\t%d\t\t%d\t%d\n",i+1,bt[i],wt[i],tat[i]);
    }

    awt = awt/n;
    atat = atat/n;
    printf("Average waiting time %.2f",awt);
    printf("Average turn around time %.2f",atat);

    return 0;
}