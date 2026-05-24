#include<stdio.h>
#include<stdlib.h>
#define max 100

int main(){
    int total_memory ;
    printf("Fixed Memory partioning");
    printf("Enter total memory size : ");
    scanf("%d",&total_memory);
    int num_partions;
    printf("Enter the no of partions: ");
    scanf("%d",&num_partions);

    int partionSize[max];
    int allocated[max];
    int process[max];

    for(int i=0;i<num_partions;i++){
        printf("Enter the size of partition %d: ",i+1);
        scanf("%d",&partionSize[i]);
        allocated[i] = 0;
        process[i] = -1;
    }

    int numProcess;
    printf("Enter the no of process: ");
    scanf("%d",&numProcess);

    printf("\nAllocating process to partitions: \n");
    printf("Process\tSize\tAllocated to Partions\n");

    for(int i=0;i<numProcess,i++){
        int size;
        printf("Enter the size of process %d: ",i+1);
        scanf("%d", &size);
        int allocated_to = -1;
        for(int j=0;j<num_partions;j++){
            if(partionSize[j]>=size && !allocated[j]){
                allocated[j] = 1;
                process[j] = i+1;
                allocated_to =j+1;
                break;
            }
        }
        if(allocated_to !=-1){
            printf("%d\t%d\tPartion %d (Size: %d)\n",i+1,size,allocated_to,partionSize[allocated_to-1]);
        }
        else{
            printf("%d\t%d\tNOT Allocated\n",i+1,size);
        }
    }

    printf("\n\nPartition Status: \n");
    printf("Partition\tSize\tAllocated\tProcess\tWastedSpace\n");
    for(int i=0;i<num_partions;i++){
        if(allocated[i]){
            printf("%d\t\t%d\tYES\t\tP%d\t-\n",i+1,partionSize[i],process[i]);
        }
        else{
            printf("%d\t\t%d\tNO\t\tP%d\t\n",i+1,partionSize[i],partionSize[i]);
        }
    }
    return 0;
}