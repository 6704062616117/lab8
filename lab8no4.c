#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int random1to100();
void printAr(int numAr[],int numArSize);
int checkNum(int numAr[],int numArSize);
int searchNum(int numAr[],int numArSize,int target);

int main() {

    int N,i,A[100];

    scanf("%d",&N);
    if(N>100) N=100;

    srand(time(NULL));

    for(i=0;i<N;i++)
        A[i]=checkNum(A,i);

    printf("\n********\n");
    printAr(A,N);

    
    int a[4],b[3],j,max;

    printf("\nEnter 4 scores: ");
    for(i=0;i<4;i++)
        scanf("%d",&a[i]);

    for(i=0;i<3;i++){
        max=0;
        for(j=1;j<4;j++)
            if(a[j]>a[max])
                max=j;

        b[i]=a[max];
        a[max]=-1;
    }

    printf("Best 3 scores: ");
    for(i=0;i<3;i++)
        printf("%d ",b[i]);

    return 0;
}

void printAr(int numAr[],int numArSize){
    int i;
    for(i=0;i<numArSize;i++)
        printf("%d ",numAr[i]);
}

int checkNum(int numAr[],int numArSize){
    int rnum=random1to100();
    while(searchNum(numAr,numArSize,rnum))
        rnum=random1to100();
    return rnum;
}

int searchNum(int numAr[],int numArSize,int target){
    int i;
    for(i=0;i<numArSize;i++)
        if(numAr[i]==target)
            return 1;
    return 0;
}

int random1to100(){
    int r=(rand()%100)+1;
    printf("%d ",r);
    return r;
}
