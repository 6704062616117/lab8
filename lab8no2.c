#include <stdio.h>

int checkscore(char std[]);
int countQ1Correct(char ans[][10]);
int hardestQuestion(char ans[][10]);

char keys[10]={'D','B','D','C','C','D','A','E','A','D'};

int main(){

    int i;

    char ans[8][10]={
        {'A','B','A','C','C','D','E','E','A','D'},
        {'D','B','A','B','C','A','E','E','A','D'},
        {'E','D','D','A','C','B','E','E','A','D'},
        {'C','B','A','E','D','C','E','E','A','D'},
        {'A','B','D','C','C','D','E','E','A','D'},
        {'B','B','E','C','C','D','E','E','A','D'},
        {'B','B','A','C','C','D','E','E','A','D'},
        {'E','B','E','C','C','D','E','E','A','D'}
    };

    for(i=0;i<8;i++){
        printf("std %d => %d\n",(i+1),checkscore(ans[i]));
    }

    printf("\nPeople correct question 1 = %d\n",countQ1Correct(ans));

    printf("Hardest question = %d\n",hardestQuestion(ans));

    return 0;
}

int checkscore(char std[]){

    int i,score=0;

    for(i=0;i<10;i++){
        if(std[i]==keys[i])
            score++;
    }

    return score;
}

int countQ1Correct(char ans[][10]){

    int i,count=0;

    for(i=0;i<8;i++){
        if(ans[i][0]==keys[0])
            count++;
    }

    return count;
}

int hardestQuestion(char ans[][10]){

    int i,j;
    int correct;
    int min=8;
    int hardest=1;

    for(j=0;j<10;j++){

        correct=0;

        for(i=0;i<8;i++){
            if(ans[i][j]==keys[j])
                correct++;
        }

        if(correct<min){
            min=correct;
            hardest=j+1;
        }
    }

    return hardest;
}
