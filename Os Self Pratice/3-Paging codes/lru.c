#include<stdio.h>
#include<stdlib.h>
#define max 100

int main(){
    int n_pages;
    int n_frames;
    printf("Enter the no. of pages : ");
    scanf("%d",&n_pages);
    
    printf("Enter the no. of frames: ");
    scanf("%d",&n_frames);

    int page_sequence[n_pages];
    int frames[n_frames];
    int least_recently_used[n_frames];
    printf("Enter the pages sequence of arival: ");
    for(int i=0;i<n_pages;i++){
        printf("Enter the page no : ");
        scanf("%d",&page_sequence[i]);
    }
    int next_slot = 0;
    int page_hits = 0;
    int page_fault = 0;
    for(int i=0;i<n_frames;i++){
        frames[i] = -1;
        least_recently_used[i] = -1;
    }
    for(int i=0;i<n_pages;i++){
        int found = -1;
        for(int j=0;j<n_frames;j++){
            if(page_sequence[i] == frames[j]){
                found = 1;
                least_recently_used[j] = i;
                page_hits++;
                break;
            }
        }
        if(found == -1){
            if(next_slot<n_frames){
                least_recently_used[next_slot] = i;
                frames[next_slot] = page_sequence[i];
                next_slot = next_slot+1;
            }
            else{
                int least_used = least_recently_used[0];
                int least_idx = 0;
                for(int j=1;j<n_frames;j++){
                    if(least_recently_used[j]<least_used){
                        least_used = least_recently_used[j];
                        least_idx = j;
                    }
                }
                frames[least_idx] = page_sequence[i];
                least_recently_used[least_idx] = i;
            }
            page_fault++;
        }


        printf("%d\t",page_sequence[i]);
        for(int j = 0; j < n_frames; j++){
            if(frames[j] != -1)
                printf("%d ", frames[j]);
            else
                printf("- ");
        }
        printf("\t%s\n", found==1 ? "HIT" : "MISS");
    }
    printf("\n-----------------------------------------\n");
    printf("Total Page Faults: %d\n", page_fault);
    printf("Total Page Hits: %d\n", page_hits);
    printf("Page Fault Rate: %.2f%%\n", (page_fault * 100.0) / n_pages);
    return 0;
}